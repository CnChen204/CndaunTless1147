# Native RVA 锚点（IDA 静态精选笔记）

[English](CndaunTlessSDK1147_native_rva_notes.md) | [简体中文](CndaunTlessSDK1147_native_rva_notes.zh-CN.md)

客户端二进制 `Dauntless-Win64-Shipping.exe`（Dauntless 1.14.7，`rel-1.14.7-e3ba1016`，镜像基址 `0x140000000`）的静态精选锚点。证据来自本仓库外保存的完整 IDA 反编译（`D:\ida_db\all_decomp`：1,814 个分片文件，340,948 个主函数中 340,941 个反编译成功，7 个失败）；本仓库只随包这份精简笔记、机读索引 `tools/ida/rva_index.json` 与只读查询工具 `tools/ida/query_decomp.py`。证据等级：**仅 IDA 静态反汇编/伪代码审阅，未做运行时验证**。

这些锚点仅供参考，不修改随包的 native 表、类头文件或 `Call_` wrapper（`json/CndaunTlessSDK1147_native.json` 的 212 条与 `json/CndaunTlessSDK1147_native_ext.json` 的 13,414 条保持原样）。

## 与随包 SDK 的关系

- `json/CndaunTlessSDK1147_native.json`（原始 212 条）不含任何上述锚点；未向它或 `native_ext.json` 新增条目。
- 其中 3 条已存在于 `native_ext.json`（`confidence=verified`，`entry_kind=native`，类 `/Script/LocalizationFramework.CharacterBodyTypeStatic`）：`0x14147F660`（`BodyTypeToString`，`ps=24`）、`0x14147FFA0`（`GetNextBodyType`，`ps=2`）、`0x141480160`（`ParseBodyType`，`ps=17`）。这些类、函数与 `Call_*` wrapper 已随 SDK 提供（`split/LocalizationFramework_functions.hpp`、`split/LocalizationFramework_functions.cpp`；`kExec` native 地址）。这几条记录里的 `in_sdk=false` 只表示不在原始 212 条表中，不表示 SDK 缺少该类。
- 其余锚点（骨架兼容、枚举辅助、权重簇）不在任一 native 表中，也没有 SDK 类或 wrapper。
- `SkelCompat` / `SkelBone` 是此前诊断探针给两个骨架兼容函数起的名字，不是 UE 反射名。表中其他条目的“已知为”名称是本笔记根据已核对行为给出的标识。

## 汇总表

| RVA | VA | IDA 函数 | 已知为 | 属性 | 证据（分片；行号） |
|---|---|---|---|---|---|
| `0x3C0F530` | `0x143C0F530` | `sub_143C0F530` | `SkelCompat`（探针名） | 客户端二进制，静态锚点 | 1236；15244-15506 |
| `0x3BFE300` | `0x143BFE300` | `sub_143BFE300` | `SkelBone`（探针名） | 客户端二进制，静态锚点 | 1235；16846-16883 |
| `0x147F660` | `0x14147F660` | `sub_14147F660` | `CharacterBodyTypeStatic::BodyTypeToString` | 客户端二进制，SDK 类/wrapper 已存在 | 614；1422-1461 |
| `0x147FFA0` | `0x14147FFA0` | `sub_14147FFA0` | `CharacterBodyTypeStatic::GetNextBodyType` | 客户端二进制，SDK 类/wrapper 已存在 | 614；1886-1910 |
| `0x1480160` | `0x141480160` | `sub_141480160` | `CharacterBodyTypeStatic::ParseBodyType` | 客户端二进制，SDK 类/wrapper 已存在 | 614；1981-2016 |
| `0x1479B30` | `0x141479B30` | `sub_141479B30` | BodyTypeToString 核心 | 客户端二进制，辅助函数 | 613；14536-14662 |
| `0x147ACE0` | `0x14147ACE0` | `sub_14147ACE0` | GetNextBodyType 核心 | 客户端二进制，辅助函数 | 613；15452-15460 |
| `0x147CA50` | `0x14147CA50` | `sub_14147CA50` | ParseBodyType 核心 | 客户端二进制，辅助函数 | 613；16960-16995 |
| `0x3B90A00` | `0x143B90A00` | `sub_143B90A00` | 权重投影辅助 | 客户端二进制，静态参考 | 1230；3359-3393 |
| `0x37924F0` | `0x1437924F0` | `sub_1437924F0` | 权重表工作区刷新 | 客户端二进制，静态参考 | 1155；2603-2815 |
| `0x3B821B0` | `0x143B821B0` | `sub_143B821B0` | 骨骼权重表重建 | 客户端二进制，静态参考 | 1229；7963-8129 |

所有行的 `status=ok`。每条记录完整字段（用途、偏移、SDK 关系、运行验证标记）见 `tools/ida/rva_index.json`。

## 客户端锚点

### `0x3C0F530` — `sub_143C0F530`（SkelCompat）

- **用途：** 校验 mesh 与骨架是否兼容。读取 mesh 骨数（`mesh + 0x1B0`），遍历 12 字节 mesh 骨表（`mesh + 0x1C8`；每项为 8 字节 FName + `+8` 处 `ParentIndex`），把每个 mesh 骨名经骨架名称映射转换为骨架索引，并调用 `SkelBone`（`0x143BFE300`）。任一名映射失败即打印 `"%s : Missing joint on skeleton.  Make sure to assign to the skeleton."`，任一骨骼校验失败即打印 `"%s : Hierarchy does not match."` 并立即返回 false。只有至少校验 1 根骨且全部通过才返回 true。
- **关键偏移：** `mesh + 0x1B0` 骨数；`mesh + 0x1C8` mesh 骨表；`skel + 0xE8` / `+0x120` / `+0x128` / `+0x130` 名称→骨索引映射的存储、桶、指针、掩码。
- **SDK 关系：** 不在 `native.json` 与 `native_ext.json` 中；无 SDK 类或 wrapper。仅静态锚点。
- **证据：** `parts/part_1236.c` 第 15244–15506 行（分片 1236，`status=ok`，大小 1,375）。

```text
meshBones = *(int32*)(mesh + 0x1B0)
table = *(void**)(mesh + 0x1C8)      // 12 字节项: FName, parent int32
if (bone_count <= 0) return 0;
for each mesh bone name:
    mapped = skeleton_name_map(find) // -1 -> return 0, "Missing joint on skeleton."
    if (!sub_143BFE300(skel, mapped, mesh)) return 0 // "Hierarchy does not match."
return checked_count > 0
```

### `0x3BFE300` — `sub_143BFE300`（SkelBone）

- **用途：** `SkelCompat` 调用的逐骨父链检查。索引为 0 时比较两张骨表首项的 8 字节 FName；否则在 mesh 名称查找（`mesh + 0x1A8`，函数 `sub_141038900`）中解析 `skeleton[index].FName`，找不到（`-1`）返回 false；随后沿两条父链逐级比较祖先 FName，只有两条链同时终止才返回 true。不要求骨骼索引相同。
- **关键偏移：** `skel + 0x78` 骨表（FName +0、`ParentIndex` +8，步长 12）；`mesh + 0x1A8` FName→索引查找；`mesh + 0x1C8` mesh 骨表。
- **SDK 关系：** 不在 native 表中；无 SDK 类或 wrapper。
- **证据：** `parts/part_1235.c` 第 16846–16883 行（分片 1235，`status=ok`，大小 216）。

```text
if (index == 0)
    return first_fname(skel_table) == first_fname(mesh_table)
found = mesh_name_lookup(mesh + 0x1A8, skel_table[index].FName)
if (found == -1) return false
compare skel_table[index].ParentIndex chain against mesh_table[found].ParentIndex chain by FName
return both chains reach -1 together
```

### BodyType 函数与辅助

三个 `CharacterBodyTypeStatic` 入口都是 FFrame 薄封装（参数读取器 `sub_142865070` / `sub_1428650A0`），分别调用下面三个辅助。三个入口都已存在于 `native_ext.json`（`verified`、`native`）以及 SDK 中（`split/LocalizationFramework_functions.*`，`kExec` native 地址）；辅助函数均不在任一 native 表中。

| 入口 | 辅助 | 行为（IDA 伪代码） | 证据 |
|---|---|---|---|
| `0x14147F660` `BodyTypeToString` | `0x141479B30` | 从 FFrame 读字节参数并调用辅助：按枚举 `ECharacterBodyType` 查名、解析名称，在 `L"::"` 处切分并返回后缀 FString。 | 入口 614；1422-1461；辅助 613；14536-14662 |
| `0x14147FFA0` `GetNextBodyType` | `0x14147ACE0` | 读字节参数；辅助函数为 `LOBYTE(v) = v & 1; return v + 1;`，即 `(v & 1) + 1`（按下方 SDK 枚举值 0→1、1→2、2→1）。 | 入口 614；1886-1910；辅助 613；15452-15460 |
| `0x141480160` `ParseBodyType` | `0x14147CA50` | 读 FString 参数；辅助先按名查枚举，查不到则 `wtoi` 并用 `sub_1427F3CA0` 校验范围，返回数值或 0。 | 入口 614；1981-2016；辅助 613；16960-16995 |

随包枚举（来自 `split/CndaunTlessSDK1147_enums.hpp`）：`enum class ECharacterBodyType : uint8_t { Unspecified = 0, Masculine = 1, Feminine = 2 }`（`/Script/LocalizationFramework`）。辅助伪代码中出现枚举名字面量 `L"ECharacterBodyType"`。

### 权重簇静态参考（`0x1437924F0`、`0x143B821B0`、`0x143B90A00`）

这三个函数属于同一条客户端权重表处理路径，此前在服务端排查中被引用过。它们是**客户端二进制**函数，不是服务端实现，也不是 SDK native 条目或 wrapper。

- **`0x143B90A00`**（`parts/part_1230.c` 3359–3393，分片 1230）：投影权重。对每个 8 字节输入记录 `(u32 index, f32 scale)` 计算 `weight = float_array[index] * scale`，大于 `1e-5` 时把 `(index, weight)` 写入输出槽，否则输出槽保持 0。调用方：`sub_1437924F0`（分片 1155 第 2701 行）、`sub_1437B6D10`（分片 1156 第 1683 行）、`sub_1437BF3E0`（分片 1156 第 7538 行）。
- **`0x1437924F0`**（`parts/part_1155.c` 2603–2815，分片 1155）：刷新权重/工作区状态。谓词 `sub_1437B42C0(a1, v9)` 通过时调用 `sub_143B821B0(a1+0x60, a1+0x30, v9)`；把 `v9+0x160` / `+0x170` 的向量拷到 `a1+0x70` / `+0x80`；把 `a1+0x90` 的数组按 `v8+0x528` 个元素扩容，并用索引映射 `v8+0x590` 填充；调用 `sub_143B90A00(a1+0x90, a1+0xA0, a1+0x40)`；统计 `v8+0x5E0` 的 16 位条目（数量在 `v8+0x5E8`，跳过 `0xFFFF`）；逐条调用 `sub_143C07C60` 并映射 `v8+0x5A0` / `+0x5A8`；写 `a1+0xB0` 处字节表。调用方：`sub_1437B6D10`、`sub_1437BF3E0`（分片 1156）。
- **`0x143B821B0`**（`parts/part_1229.c` 7963–8129，分片 1229）：重建 8 字节 `(骨索引, 权重)` 表。遍历 `a2`（16 字节元素，内含 12 字节记录：FName + divisor 整数），经 `a3+0xE8` 映射到 `a3+0x78` 骨表，沿父链累加 `(depth + 1) / divisor`，钳到 `[0, 1]`，输出数量取 `a3+0x80`。被 `sub_1437924F0`（分片 1155 第 2656 行）与 `sub_1437B6D10`（分片 1156 第 1637 行）调用。
- 这三个函数的**用途分类**仅根据伪代码数据流概括；UE 反射命名与运行时行为未验证。

## 已排除地址说明

此前与权重簇一起被引用的 `0x143821B0` **不是**本数据库中的函数条目（索引无记录；按 VA 读低于镜像基址 `0x140000000`，无效）。它已从 `tools/ida/rva_index.json` 排除。确认的地址是 `0x143B821B0`，即 `0x1437924F0` 的被调函数，已记录在上文。

## 服务端参考

无确认项。本 IDA 数据库只含客户端可执行文件 `Dauntless-Win64-Shipping.exe`，未在其中识别到服务端实现。上面三个权重簇地址都是客户端二进制静态参考，不得当作客户端可调用 SDK native，也不是服务端函数。

## 静态缺口登记表评估

2026-12-22 对照[静态数据缺口登记表](CndaunTlessSDK1147_static_gap_register.zh-CN.md)的 6 项复核：这些锚点均不能把任何一项升级为 IDA 静态证据。缺口 1/2 属标识符碰撞的生成器规则决策；缺口 3 需要缺失的运行时反射 dump；缺口 4 需要生成器规则并完整重跑；缺口 5/6 已是留档的非冲突项。登记表状态保持不变，仅补了一段评估说明。

## 证据与局限

- 仅 IDA 静态分析（反汇编 + Hex-Rays 伪代码审阅）。**未做运行时验证**：无游戏进程、无调用矩阵、无 CDO 探测。
- 340,948 个主函数中 340,941 个反编译成功，7 个失败（`RuntimeError('decompile returned None')`）。本笔记列出的锚点全部 `status=ok`。
- 伪代码变量名为通用名（`a1`、`v9` 等）；调用方/被调方来自静态调用图。
- 外部反编译数据（`D:\ida_db\all_decomp`）、IDA 数据库（`D:\ida_db\Dauntless.i64`）与完整索引不入库。查询工具与环境变量见 [`tools/ida/README.zh-CN.md`](../tools/ida/README.zh-CN.md)。

## 查询方式

```bash
python3 tools/ida/query_decomp.py --rva 0x3C0F530
python3 tools/ida/query_decomp.py --rva 0x3C0F530 0x3BFE300 --max-lines 20
python3 tools/ida/query_decomp.py --rva 0x143C0F530 --no-code --json
```

RVA = VA − `0x140000000`；两种形式均可。默认外部目录：`IDA_DECOMP_DIR` 环境变量，否则 `D:\ida_db\all_decomp`。退出码 0 = 命中，1 = 未命中，2 = 错误。工具不写文件，也不把反编译内容复制进仓库。
