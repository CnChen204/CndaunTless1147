// CharGeoExtract - dump SkeletalMesh geometry (vertices/weights/normals/UV/indices/morph deltas)
// from loose .uasset/.uexp files (UE 4.26) through CUE4Parse into the CNDGEO01 binary container.
//
// Usage:
//   dotnet run -c Release -- --input <loose root> --out <raw container dir> [--targets targets.json] [--packages a,b,c]
//   targets.json: [{"package":"char_misc/player_male/male_basic_skin_00","name":"male_basic_skin_00","asset_path":"/Character/Player/player_male/male_basic_skin_00"}, ...]
//
// Container layout (little endian):
//   0  : magic  "CNDGEO01" (8 bytes)
//   8  : uint32 format version (1)
//   12 : uint32 header_json_len
//   16 : header_json (UTF-8 JSON, see Header below)
//   blob_start = 16 + header_json_len
//   chunks follow; each chunk offset is relative to blob_start (8-byte aligned), length in bytes.
//
// The container itself is uncompressed; pack_geometry.py compresses it with zlib (RFC1950) into a
// .cndgeo.z blob and writes the small repository index (data/character/geometry/geometry_index.json).
using System.Security.Cryptography;
using System.Text;
using System.Text.Encodings.Web;
using System.Text.Json;
using CUE4Parse.FileProvider;
using CUE4Parse.UE4.Assets.Exports;
using CUE4Parse.UE4.Assets.Exports.Animation;
using CUE4Parse.UE4.Assets.Exports.SkeletalMesh;
using CUE4Parse.UE4.Objects.UObject;
using CUE4Parse.UE4.Versions;

namespace CharGeoExtract;

public static class Program
{
    private const string Magic = "CNDGEO01";
    private const int FormatVersion = 1;
    private const int MaxInfluences = 8;

    private sealed class Target
    {
        public string Package { get; set; } = "";
        public string Name { get; set; } = "";
        public string AssetPath { get; set; } = "";
    }

    private static readonly Target[] DefaultTargets =
    {
        new() { Package = "char_misc/player_male/male_basic_skin_00", Name = "male_basic_skin_00", AssetPath = "/Character/Player/player_male/male_basic_skin_00" },
        new() { Package = "char_misc/player_male/male_basic_head_00", Name = "male_basic_head_00", AssetPath = "/Character/Player/player_male/male_basic_head_00" },
        new() { Package = "char_misc/player_female/female_basic_skin_00", Name = "female_basic_skin_00", AssetPath = "/Character/Player/player_female/female_basic_skin_00" },
        new() { Package = "char_misc/player_female/female_basic_head_00", Name = "female_basic_head_00", AssetPath = "/Character/Player/player_female/female_basic_head_00" },
        new() { Package = "char_misc/player_female/female_basic_head_1", Name = "female_basic_head_1", AssetPath = "/Character/Player/player_female/female_basic_head_1" },
        new() { Package = "char_misc/hair/female_hair_01", Name = "female_hair_01", AssetPath = "/Character/Player/hair/female_hair_01" },
    };

    private sealed class RefBone
    {
        public int Index { get; set; }
        public string Name { get; set; } = "";
        public int Parent { get; set; }
    }

    private sealed class RefPose
    {
        public float[] Translation { get; set; } = Array.Empty<float>();
        public float[] Rotation { get; set; } = Array.Empty<float>();
        public float[] Scale { get; set; } = Array.Empty<float>();
    }

    private sealed class RefSkeleton
    {
        public int BoneCount { get; set; }
        public string Source { get; set; } = "mesh.ReferenceSkeleton.FinalRefBoneInfo";
        public List<RefBone> Bones { get; set; } = new();
        public List<RefPose> Poses { get; set; } = new();
    }

    private sealed class MaterialSlot
    {
        public int Slot { get; set; }
        public string SlotName { get; set; } = "";
        public string ImportedSlotName { get; set; }
        public string Material { get; set; }
    }

    private sealed class SectionDesc
    {
        public int MaterialIndex { get; set; }
        public int BaseIndex { get; set; }
        public int NumTriangles { get; set; }
        public long BaseVertexIndex { get; set; }
        public int NumVertices { get; set; }
        public int MaxBoneInfluences { get; set; }
        public List<int> BoneMap { get; set; } = new();
        public bool Disabled { get; set; }
    }

    private sealed class StoredBounds
    {
        public float[] Origin { get; set; } = Array.Empty<float>();
        public float[] BoxExtent { get; set; } = Array.Empty<float>();
        public float SphereRadius { get; set; }
    }

    private sealed class ChunkInfo
    {
        public string Name { get; set; } = "";
        public string Field { get; set; } = "";
        public int? Lod { get; set; }
        public int? Morph { get; set; }
        public long Offset { get; set; }
        public long Length { get; set; }
        public long Count { get; set; }
        public string Dtype { get; set; } = "";
        public int[] Dims { get; set; } = Array.Empty<int>();
        public string Sha256 { get; set; } = "";
    }

    private sealed class LodDesc
    {
        public int Lod { get; set; }
        public int VertexCount { get; set; }
        public int IndexCount { get; set; }
        public int TriangleCount { get; set; }
        public int SectionCount { get; set; }
        public bool HasVertexColors { get; set; }
        public bool UseFullPrecisionUvs { get; set; }
        public bool ExtraBoneInfluences { get; set; }
        public int InfluenceCount { get; set; } = MaxInfluences;
        public int UvSetCount { get; set; }
        public int StoredUvSets { get; set; } = 1;
        public List<SectionDesc> Sections { get; set; } = new();
        public Dictionary<string, string> Chunks { get; set; } = new();
        public float[] BboxMin { get; set; } = Array.Empty<float>();
        public float[] BboxMax { get; set; } = Array.Empty<float>();
        public StoredBounds StoredBounds { get; set; } = new();
        public string VertexLayout { get; set; } =
            "positions:float32[3]; normals:float32[3] (TangentZ decoded from FPackedNormal, 8-bit); tangents:float32[3] (TangentX decoded from FPackedNormal, 8-bit); uvs:float32[2] (UV set 0); bone_indices:uint16[8]; bone_weights:uint8[8] (0..255, 255=full weight); indices:uint32";
    }

    private sealed class MorphLodDesc
    {
        public int Lod { get; set; }
        public int DeltaCount { get; set; }
        public string Chunk { get; set; }
    }

    private sealed class MorphDesc
    {
        public int Index { get; set; }
        public string Name { get; set; } = "";
        public List<MorphLodDesc> Lods { get; set; } = new();
    }

    private sealed class MorphLayout
    {
        public string[] Fields { get; set; } = { "source_idx:uint32", "position_delta:float32[3]", "tangent_z_delta:float32[3]" };
        public int Stride { get; set; } = 28;
        public string Struct { get; set; } = "<Iffffff";
    }

    private sealed class Header
    {
        public string Format { get; set; } = "CNDGEO";
        public int FormatVersion { get; set; } = Program.FormatVersion;
        public string Generator { get; set; } = "CharGeoExtract 1.0 (CUE4Parse)";
        public string UeVersion { get; set; } = "UE4_26";
        public string Mesh { get; set; } = "";
        public string AssetPath { get; set; } = "";
        public string SourcePackage { get; set; } = "";
        public string Units { get; set; } = "cm";
        public string Coord { get; set; } = "UE4: X forward, Y right, Z up";
        public string OffsetBase { get; set; } = "blob_start (16 + header_json_len), 8-byte aligned chunks";
        public RefSkeleton ReferenceSkeleton { get; set; } = new();
        public List<MaterialSlot> Materials { get; set; } = new();
        public int LodCount { get; set; }
        public List<LodDesc> Lods { get; set; } = new();
        public List<MorphDesc> MorphTargets { get; set; } = new();
        public MorphLayout MorphDeltaLayout { get; set; } = new();
        public List<ChunkInfo> Chunks { get; set; } = new();
        public string Notes { get; set; } =
            "Static parse of loose UE4.26 cooked assets via CUE4Parse; not runtime verified. Normals/tangents come from FPackedNormal (8-bit normalized, ~0.008 precision step). Skin weights are raw bytes (sum ~255). Morph deltas are indexed into the LOD's vertex array (SourceIdx).";
    }

    private sealed class RawManifest
    {
        public string Generator { get; set; } = "CharGeoExtract 1.0 (CUE4Parse)";
        public string UeVersion { get; set; } = "UE4_26";
        public string InputDir { get; set; } = "";
        public string OutputDir { get; set; } = "";
        public string GeneratedUtc { get; set; } = "";
        public List<RawEntry> Targets { get; set; } = new();
    }

    private sealed class RawEntry
    {
        public string Name { get; set; } = "";
        public string Package { get; set; } = "";
        public string AssetPath { get; set; } = "";
        public string ContainerFile { get; set; } = "";
        public long ContainerBytes { get; set; }
        public string ContainerSha256 { get; set; } = "";
        public int LodCount { get; set; }
        public int VertexCountTotal { get; set; }
        public int TriangleCountTotal { get; set; }
        public int IndexCountTotal { get; set; }
        public int MorphTargetCount { get; set; }
        public int MorphDeltaTotal { get; set; }
        public int ReferenceBoneCount { get; set; }
        public List<string> MaterialSlots { get; set; } = new();
        public string Error { get; set; }
    }

    private static readonly JsonSerializerOptions JsonOptions = new()
    {
        PropertyNamingPolicy = JsonNamingPolicy.SnakeCaseLower,
        Encoder = JavaScriptEncoder.UnsafeRelaxedJsonEscaping,
        WriteIndented = false,
    };

    public static int Main(string[] args)
    {
        string inputDir = @"E:\DaimtlessDX\_char_extract\char_misc";
        string outDir = @"E:\DaimtlessDX\_geo_raw";
        string targetsFile = null;
        string packagesArg = null;
        for (int i = 0; i < args.Length; i++)
        {
            string a = args[i];
            string Next() => i + 1 < args.Length ? args[++i] : throw new ArgumentException("missing value for " + a);
            if (a == "--input") inputDir = Next();
            else if (a == "--out") outDir = Next();
            else if (a == "--targets") targetsFile = Next();
            else if (a == "--packages") packagesArg = Next();
            else if (a == "--help" || a == "-h")
            {
                Console.WriteLine("usage: CharGeoExtract --input <loose root> --out <raw dir> [--targets targets.json] [--packages pkg1,pkg2]");
                return 0;
            }
            else throw new ArgumentException("unknown argument: " + a);
        }

        List<Target> targets;
        if (!string.IsNullOrEmpty(targetsFile))
        {
            targets = JsonSerializer.Deserialize<List<Target>>(File.ReadAllText(targetsFile), JsonOptions);
        }
        else if (!string.IsNullOrEmpty(packagesArg))
        {
            targets = packagesArg.Split(',', StringSplitOptions.RemoveEmptyEntries | StringSplitOptions.TrimEntries)
                .Select(p => new Target { Package = p, Name = p.Split('/').Last(), AssetPath = "/" + p }).ToList();
        }
        else
        {
            targets = DefaultTargets.ToList();
        }

        Directory.CreateDirectory(outDir);
        var provider = new DefaultFileProvider(inputDir, SearchOption.AllDirectories, new VersionContainer(EGame.GAME_UE4_26));
        provider.Initialize();
        Console.WriteLine($"loose files={provider.Files.Count}");

        var manifest = new RawManifest
        {
            InputDir = inputDir,
            OutputDir = outDir,
            GeneratedUtc = DateTime.UtcNow.ToString("yyyy-MM-dd HH:mm:ss") + " UTC",
        };

        int errors = 0;
        foreach (var t in targets)
        {
            try
            {
                var entry = ExtractOne(provider, t, outDir);
                manifest.Targets.Add(entry);
                Console.WriteLine($"OK {entry.Name}: lods={entry.LodCount} verts={entry.VertexCountTotal} tris={entry.TriangleCountTotal} morphs={entry.MorphTargetCount} deltas={entry.MorphDeltaTotal} bytes={entry.ContainerBytes} sha={entry.ContainerSha256[..16]}");
            }
            catch (Exception ex)
            {
                errors++;
                manifest.Targets.Add(new RawEntry { Name = t.Name, Package = t.Package, AssetPath = t.AssetPath, Error = ex.GetType().Name + ": " + ex.Message });
                Console.WriteLine($"ERR {t.Name}: {ex.GetType().Name}: {ex.Message}");
                Console.WriteLine(ex.StackTrace);
            }
        }

        File.WriteAllText(Path.Combine(outDir, "raw_manifest.json"), JsonSerializer.Serialize(manifest, new JsonSerializerOptions(JsonOptions) { WriteIndented = true }) + "\n", new UTF8Encoding(false));
        Console.WriteLine($"done targets={manifest.Targets.Count} errors={errors} manifest={Path.Combine(outDir, "raw_manifest.json")}");
        return errors == 0 ? 0 : 1;
    }

    private static RawEntry ExtractOne(DefaultFileProvider provider, Target t, string outDir)
    {
        var pkg = provider.LoadPackage(t.Package);
        var exps = pkg.GetExports().ToArray();
        var sk = exps.OfType<USkeletalMesh>().FirstOrDefault() ?? throw new InvalidOperationException("no USkeletalMesh export in " + t.Package);
        var morphByName = new Dictionary<string, UMorphTarget>(StringComparer.Ordinal);
        foreach (var m in exps.OfType<UMorphTarget>()) morphByName[m.Name] = m;

        // Build chunks in memory first; offsets are relative to blob_start (no circular dependency on header length).
        var pending = new List<(ChunkInfo Info, byte[] Data)>();
        void AddChunk(string name, string field, int? lod, int? morph, byte[] data, long count, string dtype, int[] dims)
        {
            var info = new ChunkInfo
            {
                Name = name, Field = field, Lod = lod, Morph = morph, Count = count, Dtype = dtype, Dims = dims,
                Length = data.Length,
                Sha256 = Convert.ToHexString(SHA256.HashData(data)).ToLowerInvariant(),
            };
            pending.Add((info, data));
        }

        var header = new Header
        {
            Mesh = sk.Name,
            AssetPath = string.IsNullOrEmpty(t.AssetPath) ? t.Package : t.AssetPath,
            SourcePackage = t.Package,
        };

        // Reference skeleton (the index space used by skin weights).
        var refInfos = sk.ReferenceSkeleton.FinalRefBoneInfo;
        var refPoses = sk.ReferenceSkeleton.FinalRefBonePose;
        header.ReferenceSkeleton.BoneCount = refInfos.Length;
        for (int i = 0; i < refInfos.Length; i++)
        {
            header.ReferenceSkeleton.Bones.Add(new RefBone { Index = i, Name = refInfos[i].Name.Text, Parent = refInfos[i].ParentIndex });
            if (i < refPoses.Length)
            {
                var p = refPoses[i];
                header.ReferenceSkeleton.Poses.Add(new RefPose
                {
                    Translation = new[] { p.Translation.X, p.Translation.Y, p.Translation.Z },
                    Rotation = new[] { p.Rotation.X, p.Rotation.Y, p.Rotation.Z, p.Rotation.W },
                    Scale = new[] { p.Scale3D.X, p.Scale3D.Y, p.Scale3D.Z },
                });
            }
        }

        // Material slots.
        for (int i = 0; i < sk.SkeletalMaterials.Length; i++)
        {
            var sm = sk.SkeletalMaterials[i];
            header.Materials.Add(new MaterialSlot
            {
                Slot = i,
                SlotName = sm.MaterialSlotName.Text,
                ImportedSlotName = sm.ImportedMaterialSlotName?.Text,
                Material = sm.Material?.Name.Text,
            });
        }

        // Bounds (mesh-level ImportedBounds; stored per LOD for convenience).
        var ib = sk.ImportedBounds;
        var storedBounds = new StoredBounds
        {
            Origin = new[] { ib.Origin.X, ib.Origin.Y, ib.Origin.Z },
            BoxExtent = new[] { ib.BoxExtent.X, ib.BoxExtent.Y, ib.BoxExtent.Z },
            SphereRadius = ib.SphereRadius,
        };

        var lodModels = sk.LODModels ?? Array.Empty<FStaticLODModel>();
        header.LodCount = lodModels.Length;
        int totalVerts = 0, totalTris = 0, totalIndices = 0;

        for (int li = 0; li < lodModels.Length; li++)
        {
            var lod = lodModels[li];
            var n = lod.NumVertices;
            var vb = lod.VertexBufferGPUSkin ?? throw new InvalidOperationException($"LOD{li}: no VertexBufferGPUSkin");
            var verts = vb.VertsFloat;
            if (verts == null || verts.Length == 0)
                throw new NotSupportedException($"LOD{li}: VertsFloat missing (VertsHalf={vb.VertsHalf?.Length ?? 0}); half-float vertex path not supported");
            if (verts.Length != n) throw new InvalidOperationException($"LOD{li}: VertsFloat={verts.Length} != NumVertices={n}");

            var positions = new float[n * 3];
            var normals = new float[n * 3];
            var tangents = new float[n * 3];
            var uvs = new float[n * 2];
            var boneIdx = new ushort[n * MaxInfluences];
            var boneW = new byte[n * MaxInfluences];
            float minX = float.MaxValue, minY = float.MaxValue, minZ = float.MaxValue;
            float maxX = float.MinValue, maxY = float.MinValue, maxZ = float.MinValue;

            for (int i = 0; i < n; i++)
            {
                var v = verts[i];
                float px = v.Pos.X, py = v.Pos.Y, pz = v.Pos.Z;
                positions[i * 3] = px; positions[i * 3 + 1] = py; positions[i * 3 + 2] = pz;
                if (px < minX) minX = px; if (py < minY) minY = py; if (pz < minZ) minZ = pz;
                if (px > maxX) maxX = px; if (py > maxY) maxY = py; if (pz > maxZ) maxZ = pz;

                var tx = (v.Normal != null && v.Normal.Length > 0) ? v.Normal[0] : null;
                var tz = (v.Normal != null && v.Normal.Length > 2) ? v.Normal[2] : null;
                normals[i * 3] = tz?.X ?? 0; normals[i * 3 + 1] = tz?.Y ?? 0; normals[i * 3 + 2] = tz?.Z ?? 0;
                tangents[i * 3] = tx?.X ?? 0; tangents[i * 3 + 1] = tx?.Y ?? 0; tangents[i * 3 + 2] = tx?.Z ?? 0;

                var uv = (v.UV != null && v.UV.Length > 0) ? v.UV[0] : default;
                uvs[i * 2] = uv.U; uvs[i * 2 + 1] = uv.V;

                var infs = v.Infs ?? throw new InvalidOperationException($"LOD{li} vertex {i}: null skin weights");
                var bi = infs.BoneIndex;
                var bw = infs.BoneWeight;
                int k = Math.Min(MaxInfluences, Math.Min(bi.Length, bw.Length));
                for (int j = 0; j < k; j++)
                {
                    boneIdx[i * MaxInfluences + j] = bi[j];
                    boneW[i * MaxInfluences + j] = bw[j];
                }
            }

            uint[] indices;
            var idx32 = lod.Indices?.Indices32;
            var idx16 = lod.Indices?.Indices16;
            if (idx32 != null && idx32.Length > 0) indices = idx32;
            else if (idx16 != null && idx16.Length > 0) indices = idx16.Select(x => (uint)x).ToArray();
            else throw new InvalidOperationException($"LOD{li}: no indices");
            if (indices.Length % 3 != 0) throw new InvalidOperationException($"LOD{li}: index count {indices.Length} not divisible by 3");

            byte[] colors = null;
            var cdata = lod.ColorVertexBuffer?.Data;
            bool hasColors = cdata != null && cdata.Length > 0;
            if (hasColors)
            {
                if (cdata.Length != n) throw new InvalidOperationException($"LOD{li}: color count {cdata.Length} != {n}");
                colors = new byte[n * 4];
                for (int i = 0; i < n; i++)
                {
                    colors[i * 4] = cdata[i].R; colors[i * 4 + 1] = cdata[i].G;
                    colors[i * 4 + 2] = cdata[i].B; colors[i * 4 + 3] = cdata[i].A;
                }
            }

            var ld = new LodDesc
            {
                Lod = li,
                VertexCount = n,
                IndexCount = indices.Length,
                TriangleCount = indices.Length / 3,
                SectionCount = lod.Sections.Length,
                HasVertexColors = hasColors,
                UseFullPrecisionUvs = vb.bUseFullPrecisionUVs,
                ExtraBoneInfluences = vb.bExtraBoneInfluences,
                InfluenceCount = MaxInfluences,
                UvSetCount = vb.NumTexCoords,
                StoredUvSets = vb.NumTexCoords > 0 ? 1 : 0,
                BboxMin = new[] { minX, minY, minZ },
                BboxMax = new[] { maxX, maxY, maxZ },
                StoredBounds = storedBounds,
            };
            foreach (var s in lod.Sections)
            {
                ld.Sections.Add(new SectionDesc
                {
                    MaterialIndex = s.MaterialIndex,
                    BaseIndex = s.BaseIndex,
                    NumTriangles = s.NumTriangles,
                    BaseVertexIndex = s.BaseVertexIndex,
                    NumVertices = s.NumVertices,
                    MaxBoneInfluences = s.MaxBoneInfluences,
                    BoneMap = s.BoneMap?.Select(x => (int)x).ToList() ?? new List<int>(),
                    Disabled = s.bDisabled,
                });
            }

            string Prefix = $"lod{li}.";
            void AddArr(string field, float[] arr, int dims, string dtype)
            {
                var bytes = new byte[arr.Length * 4];
                Buffer.BlockCopy(arr, 0, bytes, 0, bytes.Length);
                AddChunk(Prefix + field, field, li, null, bytes, n, dtype, new[] { dims });
                ld.Chunks[field] = Prefix + field;
            }
            AddArr("positions", positions, 3, "float32");
            AddArr("normals", normals, 3, "float32");
            AddArr("tangents", tangents, 3, "float32");
            AddArr("uvs", uvs, 2, "float32");

            {
                var bytes = new byte[boneIdx.Length * 2];
                Buffer.BlockCopy(boneIdx, 0, bytes, 0, bytes.Length);
                AddChunk(Prefix + "bone_indices", "bone_indices", li, null, bytes, n, "uint16", new[] { MaxInfluences });
                ld.Chunks["bone_indices"] = Prefix + "bone_indices";
            }
            AddChunk(Prefix + "bone_weights", "bone_weights", li, null, boneW, n, "uint8", new[] { MaxInfluences });
            ld.Chunks["bone_weights"] = Prefix + "bone_weights";

            {
                var bytes = new byte[indices.Length * 4];
                Buffer.BlockCopy(indices, 0, bytes, 0, bytes.Length);
                AddChunk(Prefix + "indices", "indices", li, null, bytes, indices.Length, "uint32", new[] { 1 });
                ld.Chunks["indices"] = Prefix + "indices";
            }
            if (hasColors)
            {
                AddChunk(Prefix + "colors", "colors", li, null, colors, n, "uint8", new[] { 4 });
                ld.Chunks["colors"] = Prefix + "colors";
            }

            header.Lods.Add(ld);
            totalVerts += n;
            totalTris += ld.TriangleCount;
            totalIndices += indices.Length;
        }

        // Morph targets in mesh.MorphTargets order.
        int morphDeltaTotal = 0;
        if (sk.MorphTargets != null)
        {
            for (int mi = 0; mi < sk.MorphTargets.Length; mi++)
            {
                var pi = sk.MorphTargets[mi];
                string nm = pi.Name;
                UMorphTarget um = null;
                if (!morphByName.TryGetValue(nm, out um))
                {
                    if (pi.TryLoad(out UObject ex) && ex is UMorphTarget loaded)
                    {
                        um = loaded;
                        nm = loaded.Name;
                    }
                }
                if (um == null || string.IsNullOrEmpty(nm) || nm == "None")
                    throw new InvalidOperationException($"morph {mi}: cannot resolve target (index={pi.Index}, name={nm})");
                var md = new MorphDesc { Index = mi, Name = nm };
                for (int li = 0; li < lodModels.Length; li++)
                {
                    var deltas = (um.MorphLODModels != null && li < um.MorphLODModels.Length) ? um.MorphLODModels[li].Vertices : null;
                    int dc = deltas?.Length ?? 0;
                    var mld = new MorphLodDesc { Lod = li, DeltaCount = dc };
                    if (dc > 0)
                    {
                        var bytes = new byte[dc * 28];
                        for (int di = 0; di < dc; di++)
                        {
                            var d = deltas[di];
                            int o = di * 28;
                            BitConverter.TryWriteBytes(bytes.AsSpan(o, 4), d.SourceIdx);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 4, 4), d.PositionDelta.X);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 8, 4), d.PositionDelta.Y);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 12, 4), d.PositionDelta.Z);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 16, 4), d.TangentZDelta.X);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 20, 4), d.TangentZDelta.Y);
                            BitConverter.TryWriteBytes(bytes.AsSpan(o + 24, 4), d.TangentZDelta.Z);
                        }
                        string cname = $"morph{mi}.lod{li}.deltas";
                        AddChunk(cname, "morph_deltas", li, mi, bytes, dc, "delta28", new[] { 1 });
                        mld.Chunk = cname;
                    }
                    md.Lods.Add(mld);
                    morphDeltaTotal += dc;
                }
                header.MorphTargets.Add(md);
            }
        }

        // Lay out chunks relative to blob_start (8-byte aligned), compute header, then write file.
        long blobOffset = 0;
        var blobs = new MemoryStream();
        foreach (var (info, data) in pending)
        {
            while (blobOffset % 8 != 0) { blobs.WriteByte(0); blobOffset++; }
            info.Offset = blobOffset;
            blobs.Write(data, 0, data.Length);
            blobOffset += data.Length;
            header.Chunks.Add(info);
        }

        byte[] headerBytes = JsonSerializer.SerializeToUtf8Bytes(header, JsonOptions);
        string containerPath = Path.Combine(outDir, t.Name + ".cndgeo");
        using (var fs = new FileStream(containerPath, FileMode.Create, FileAccess.Write))
        using (var bw = new BinaryWriter(fs))
        {
            bw.Write(Encoding.ASCII.GetBytes(Magic));
            bw.Write(FormatVersion);
            bw.Write(headerBytes.Length);
            bw.Write(headerBytes);
            blobs.Position = 0;
            blobs.CopyTo(fs);
        }

        var containerBytes = File.ReadAllBytes(containerPath);
        var entry = new RawEntry
        {
            Name = t.Name,
            Package = t.Package,
            AssetPath = header.AssetPath,
            ContainerFile = Path.GetFileName(containerPath),
            ContainerBytes = containerBytes.Length,
            ContainerSha256 = Convert.ToHexString(SHA256.HashData(containerBytes)).ToLowerInvariant(),
            LodCount = lodModels.Length,
            VertexCountTotal = totalVerts,
            TriangleCountTotal = totalTris,
            IndexCountTotal = totalIndices,
            MorphTargetCount = header.MorphTargets.Count,
            MorphDeltaTotal = morphDeltaTotal,
            ReferenceBoneCount = header.ReferenceSkeleton.BoneCount,
            MaterialSlots = header.Materials.Select(x => x.SlotName).ToList(),
        };
        return entry;
    }
}
