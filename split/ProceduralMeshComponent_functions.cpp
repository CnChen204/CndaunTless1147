// Dauntless 1.14.7 — package ProceduralMeshComponent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ProceduralMeshComponent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_KismetProceduralMeshLibrary_CalculateTangentsForMesh(void* self, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector2D>& UVs, TArray<FVector>& Normals, TArray<FProcMeshTangent>& Tangents) {
    Params::KismetProceduralMeshLibrary_CalculateTangentsForMesh p{};
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.UVs = UVs;
    p.Normals = Normals;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "CalculateTangentsForMesh", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    UVs = p.UVs;
    Normals = p.Normals;
    Tangents = p.Tangents;
}

void Call_KismetProceduralMeshLibrary_ConvertQuadToTriangles(void* self, TArray<int32>& Triangles, int32 Vert0, int32 Vert1, int32 Vert2, int32 Vert3) {
    Params::KismetProceduralMeshLibrary_ConvertQuadToTriangles p{};
    p.Triangles = Triangles;
    p.Vert0 = Vert0;
    p.Vert1 = Vert1;
    p.Vert2 = Vert2;
    p.Vert3 = Vert3;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "ConvertQuadToTriangles", &p, (unsigned)sizeof(p))) return;
    Triangles = p.Triangles;
}

void Call_KismetProceduralMeshLibrary_CopyProceduralMeshFromStaticMeshComponent(void* self, struct StaticMeshComponent* StaticMeshComponent, int32 LODIndex, struct ProceduralMeshComponent* ProcMeshComponent, bool bCreateCollision) {
    Params::KismetProceduralMeshLibrary_CopyProceduralMeshFromStaticMeshComponent p{};
    p.StaticMeshComponent_ = StaticMeshComponent;
    p.LODIndex = LODIndex;
    p.ProcMeshComponent = ProcMeshComponent;
    p.bCreateCollision = bCreateCollision;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "CopyProceduralMeshFromStaticMeshComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_KismetProceduralMeshLibrary_CreateGridMeshSplit(void* self, int32 NumX, int32 NumY, TArray<int32>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, TArray<FVector2D>& UV1s, float GridSpacing) {
    Params::KismetProceduralMeshLibrary_CreateGridMeshSplit p{};
    p.NumX = NumX;
    p.NumY = NumY;
    p.Triangles = Triangles;
    p.Vertices = Vertices;
    p.UVs = UVs;
    p.UV1s = UV1s;
    p.GridSpacing = GridSpacing;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "CreateGridMeshSplit", &p, (unsigned)sizeof(p))) return;
    Triangles = p.Triangles;
    Vertices = p.Vertices;
    UVs = p.UVs;
    UV1s = p.UV1s;
}

void Call_KismetProceduralMeshLibrary_CreateGridMeshTriangles(void* self, int32 NumX, int32 NumY, bool bWinding, TArray<int32>& Triangles) {
    Params::KismetProceduralMeshLibrary_CreateGridMeshTriangles p{};
    p.NumX = NumX;
    p.NumY = NumY;
    p.bWinding = bWinding;
    p.Triangles = Triangles;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "CreateGridMeshTriangles", &p, (unsigned)sizeof(p))) return;
    Triangles = p.Triangles;
}

void Call_KismetProceduralMeshLibrary_CreateGridMeshWelded(void* self, int32 NumX, int32 NumY, TArray<int32>& Triangles, TArray<FVector>& Vertices, TArray<FVector2D>& UVs, float GridSpacing) {
    Params::KismetProceduralMeshLibrary_CreateGridMeshWelded p{};
    p.NumX = NumX;
    p.NumY = NumY;
    p.Triangles = Triangles;
    p.Vertices = Vertices;
    p.UVs = UVs;
    p.GridSpacing = GridSpacing;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "CreateGridMeshWelded", &p, (unsigned)sizeof(p))) return;
    Triangles = p.Triangles;
    Vertices = p.Vertices;
    UVs = p.UVs;
}

void Call_KismetProceduralMeshLibrary_GenerateBoxMesh(void* self, FVector BoxRadius, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents) {
    Params::KismetProceduralMeshLibrary_GenerateBoxMesh p{};
    p.BoxRadius = BoxRadius;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.UVs = UVs;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "GenerateBoxMesh", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    UVs = p.UVs;
    Tangents = p.Tangents;
}

void Call_KismetProceduralMeshLibrary_GetSectionFromProceduralMesh(void* self, struct ProceduralMeshComponent* InProcMesh, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents) {
    Params::KismetProceduralMeshLibrary_GetSectionFromProceduralMesh p{};
    p.InProcMesh = InProcMesh;
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.UVs = UVs;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "GetSectionFromProceduralMesh", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    UVs = p.UVs;
    Tangents = p.Tangents;
}

void Call_KismetProceduralMeshLibrary_GetSectionFromStaticMesh(void* self, struct StaticMesh* InMesh, int32 LODIndex, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UVs, TArray<FProcMeshTangent>& Tangents) {
    Params::KismetProceduralMeshLibrary_GetSectionFromStaticMesh p{};
    p.InMesh = InMesh;
    p.LODIndex = LODIndex;
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.UVs = UVs;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "GetSectionFromStaticMesh", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    UVs = p.UVs;
    Tangents = p.Tangents;
}

void Call_KismetProceduralMeshLibrary_SliceProceduralMesh(void* self, struct ProceduralMeshComponent* InProcMesh, FVector PlanePosition, FVector PlaneNormal, bool bCreateOtherHalf, struct ProceduralMeshComponent*& OutOtherHalfProcMesh, EProcMeshSliceCapOption CapOption, struct MaterialInterface* CapMaterial) {
    Params::KismetProceduralMeshLibrary_SliceProceduralMesh p{};
    p.InProcMesh = InProcMesh;
    p.PlanePosition = PlanePosition;
    p.PlaneNormal = PlaneNormal;
    p.bCreateOtherHalf = bCreateOtherHalf;
    p.OutOtherHalfProcMesh = OutOtherHalfProcMesh;
    p.CapOption = CapOption;
    p.CapMaterial = CapMaterial;
    if (!Runtime::Exec(self, "KismetProceduralMeshLibrary", "SliceProceduralMesh", &p, (unsigned)sizeof(p))) return;
    OutOtherHalfProcMesh = p.OutOtherHalfProcMesh;
}

void Call_ProceduralMeshComponent_AddCollisionConvexMesh(void* self, TArray<FVector> ConvexVerts) {
    Params::ProceduralMeshComponent_AddCollisionConvexMesh p{};
    p.ConvexVerts = ConvexVerts;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "AddCollisionConvexMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_ProceduralMeshComponent_ClearMeshSection(void* self, int32 SectionIndex) {
    Params::ProceduralMeshComponent_ClearMeshSection p{};
    p.SectionIndex = SectionIndex;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "ClearMeshSection", &p, (unsigned)sizeof(p))) return;
}

void Call_ProceduralMeshComponent_CreateMeshSection(void* self, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FColor>& VertexColors, TArray<FProcMeshTangent>& Tangents, bool bCreateCollision) {
    Params::ProceduralMeshComponent_CreateMeshSection p{};
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.UV0 = UV0;
    p.VertexColors = VertexColors;
    p.Tangents = Tangents;
    p.bCreateCollision = bCreateCollision;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "CreateMeshSection", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    UV0 = p.UV0;
    VertexColors = p.VertexColors;
    Tangents = p.Tangents;
}

void Call_ProceduralMeshComponent_CreateMeshSection_LinearColor(void* self, int32 SectionIndex, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FVector2D>& UV1, TArray<FVector2D>& UV2, TArray<FVector2D>& UV3, TArray<FLinearColor>& VertexColors, TArray<FProcMeshTangent>& Tangents, bool bCreateCollision) {
    Params::ProceduralMeshComponent_CreateMeshSection_LinearColor p{};
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Triangles = Triangles;
    p.Normals = Normals;
    p.UV0 = UV0;
    p.UV1 = UV1;
    p.UV2 = UV2;
    p.UV3 = UV3;
    p.VertexColors = VertexColors;
    p.Tangents = Tangents;
    p.bCreateCollision = bCreateCollision;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "CreateMeshSection_LinearColor", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Triangles = p.Triangles;
    Normals = p.Normals;
    UV0 = p.UV0;
    UV1 = p.UV1;
    UV2 = p.UV2;
    UV3 = p.UV3;
    VertexColors = p.VertexColors;
    Tangents = p.Tangents;
}

int32 Call_ProceduralMeshComponent_GetNumSections(void* self) {
    Params::ProceduralMeshComponent_GetNumSections p{};
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "GetNumSections", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ProceduralMeshComponent_IsMeshSectionVisible(void* self, int32 SectionIndex) {
    Params::ProceduralMeshComponent_IsMeshSectionVisible p{};
    p.SectionIndex = SectionIndex;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "IsMeshSectionVisible", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ProceduralMeshComponent_SetMeshSectionVisible(void* self, int32 SectionIndex, bool bNewVisibility) {
    Params::ProceduralMeshComponent_SetMeshSectionVisible p{};
    p.SectionIndex = SectionIndex;
    p.bNewVisibility = bNewVisibility;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "SetMeshSectionVisible", &p, (unsigned)sizeof(p))) return;
}

void Call_ProceduralMeshComponent_UpdateMeshSection(void* self, int32 SectionIndex, TArray<FVector>& Vertices, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FColor>& VertexColors, TArray<FProcMeshTangent>& Tangents) {
    Params::ProceduralMeshComponent_UpdateMeshSection p{};
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Normals = Normals;
    p.UV0 = UV0;
    p.VertexColors = VertexColors;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "UpdateMeshSection", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Normals = p.Normals;
    UV0 = p.UV0;
    VertexColors = p.VertexColors;
    Tangents = p.Tangents;
}

void Call_ProceduralMeshComponent_UpdateMeshSection_LinearColor(void* self, int32 SectionIndex, TArray<FVector>& Vertices, TArray<FVector>& Normals, TArray<FVector2D>& UV0, TArray<FVector2D>& UV1, TArray<FVector2D>& UV2, TArray<FVector2D>& UV3, TArray<FLinearColor>& VertexColors, TArray<FProcMeshTangent>& Tangents) {
    Params::ProceduralMeshComponent_UpdateMeshSection_LinearColor p{};
    p.SectionIndex = SectionIndex;
    p.Vertices = Vertices;
    p.Normals = Normals;
    p.UV0 = UV0;
    p.UV1 = UV1;
    p.UV2 = UV2;
    p.UV3 = UV3;
    p.VertexColors = VertexColors;
    p.Tangents = Tangents;
    if (!Runtime::Exec(self, "ProceduralMeshComponent", "UpdateMeshSection_LinearColor", &p, (unsigned)sizeof(p))) return;
    Vertices = p.Vertices;
    Normals = p.Normals;
    UV0 = p.UV0;
    UV1 = p.UV1;
    UV2 = p.UV2;
    UV3 = p.UV3;
    VertexColors = p.VertexColors;
    Tangents = p.Tangents;
}

void Call_ProceduralMeshComponent_ClearAllMeshSections(void* self) {
    Runtime::Exec(self, "ProceduralMeshComponent", "ClearAllMeshSections", nullptr, 0);
}

void Call_ProceduralMeshComponent_ClearCollisionConvexMeshes(void* self) {
    Runtime::Exec(self, "ProceduralMeshComponent", "ClearCollisionConvexMeshes", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
