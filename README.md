# Dauntless 1.14.7 权威 SDK 仓库（国内自建）

外部 launcher 的 `UndauntedInternalServer/SDK` 是 **1.4.4** 的 Dumper-7 产出，与 1.14.7 差 10 个 minor，偏移不能直接用。
本仓库是**同版本三源合并**，每个字段都能说出它来自哪里：

| 源 | 提供什么 | 不可替代之处 |
|---|---|---|
| UE4SS_SDK hpp（13,423 文件） | C++ 类型、真实枚举名、对齐后 Size、函数签名 | 真实类型最全 |
| jmap（1.14.7） | 类/结构体/枚举骨架、属性类型、ParmsSize、native 地址 | 机器可读、离线 |
| 运行时反射 dump（本机） | 属性偏移/大小、ParmsSize、实际加载的类 | **引擎真值** |
| IDA 反汇编（native 表） | native 入口 VA、不可见字段偏移、调用关系 | **只有它能说明 native 读了哪个偏移** |

## 统计

| 项 | 值 |
|---|---|
| 版本 | Dauntless 1.14.7 (`rel-1.14.7-e3ba1016`) |
| 类总数 | **11049** |
| 其中蓝图类 `*_C` | **6354** |
| 结构体 | **3768** |
| 枚举 | **1715**（有成员 1715） |
| 函数 | **38659**（有形参类型 27068） |
| 可调用参数结构体 | **27845**（`split/*_parameters.hpp`，pack(1) + static_assert） |
| 类型安全调用 wrapper | 见 `RELEASE.md`「规模」节（打包时实测；随 `tools/gen_wrappers_p0.py` / `gen_noargs_p0b.py` 变化） |
| 带 UPROPERTY 注解的属性 | 见 `RELEASE.md`「规模」节（注解由 `tools/gen_annot_p0.py` 补，随重建变化） |
| bool 位域成员 | 见 `RELEASE.md`「规模」节（写成 `uint8_t bX : 1`，掩码来自 jmap `byte_mask`） |
| 类增量大小注释 | **11048**（形如 `// size 0x6E0 (0x6E0 - 0x610), super ...`） |
| 属性类型来源 | hpp 36481 / jmap 13119 / 未知 0 |
| 运行时 dump | 1103537 行，目录 `p10556 + p11392 + p11908 + p15760 + p20036 + p20108 + p21824 + p2280 + p23376 + p25732_v010crash + p27256 + p27604 + p30100 + p5456 + p8388 + p9296 + p10300 + p10596 + p11104 + p11688 + p11956 + p1256 + p12724 + p12756 + p13192 + p13224 + p13300 + p13508 + p14072 + p1424 + p14444 + p14812 + p15512 + p15668 + p1596 + p16132 + p16148 + p16224 + p16876 + p17188 + p17392 + p17432 + p17676 + p18308 + p18544 + p18548 + p18556 + p19072 + p1916 + p19196 + p19440 + p19452 + p19688 + p20004 + p20228 + p20520 + p20756 + p20836 + p20876 + p21296 + p21624 + p22152 + p2256 + p22596 + p22732 + p23052 + p23844 + p23880 + p24352 + p24676 + p24896 + p25384 + p26672 + p26676 + p26720 + p26908 + p27280 + p27312 + p27392 + p27572 + p27668 + p27692 + p27864 + p27936 + p28064 + p28380 + p28584 + p29048 + p29332 + p29876 + p29952 + p30252 + p30360 + p30516 + p30892 + p30936 + p3096 + p31164 + p31528 + p31544 + p31632 + p31648 + p31720 + p31904 + p31948 + p32008 + p32156 + p32176 + p32220 + p32648 + p33468 + p33500 + p33888 + p34160 + p34192 + p34228 + p34372 + p34904 + p35100 + p35212 + p35220 + p35656 + p35928 + p36056 + p36224 + p36556 + p36716 + p36808 + p37196 + p37288 + p4524 + p4636 + p5004 + p5676 + p6304 + p7692 + p7920 + p828 + p8304 + p8348 + p8884 + p9600 + p9684 + p9788 + p9924 + p9940 + p9948` |
| native 条目（IDA） | **212** 条 / 212 个模块（210 匹配到类/ParmsSize） |
| 蓝图字节码 | **14772** 个函数 / 脚本共 3918166 B（`json/CndaunTlessSDK1147_bytecode.json`，文件大小见下表） |

## 文件

| 文件 | 字节 | 用途 |
|---|---|---|
| `json/CndaunTlessSDK1147.json` | 45578415 | 全量机器可读（classes+structs+enums，带来源与校验） |
| `json/CndaunTlessSDK1147_jmap_stats.json` | 1286 | jmap 原始统计（对象/类型直方图、image_base、engine_offsets） |
| `json/CndaunTlessSDK1147_cdo.json` | 37002880 | 蓝图类 CDO 出厂默认值（jmap property_values，改数值前先查这里） |
| `docs/CndaunTlessSDK1147_offsets.md` | 270705 | 常用类 + 相关结构体偏移 |
| `include/CndaunTlessSDK1147_runtime.hpp` | 1506 | Call 层宿主执行器接口（SetExecutor / Exec，不依赖 UE4SS） |
| `include/CndaunTlessSDK1147_prelude.hpp` | 254869 | 基础类型别名 + 容器桩 + 4070 个未定义类型前置声明 |
| `include/CndaunTlessSDK1147_oop.hpp` | 9757508 | 真继承版（11043 派生 + 2 平铺，Oop 命名空间） |
| `include/CndaunTlessSDK1147.hpp` | 849343 | 大小常量 + 常用类/结构体布局 |
| `include/CndaunTlessSDK1147_structs.hpp` | 5384 | 结构体聚合入口（include 各模块） |
| `include/modules/` | 2629474 | 按模块拆分的结构体定义：110 个模块 / 3768 个结构体 |
| `include/CndaunTlessSDK1147_enums.hpp` | 366657 | 全量枚举（1715 个有成员） |
| `split/` | 14163444 | 拆分导出：6494 个 <pkg>_classes.hpp / 11045 个类（完整布局）+ 1557 个 <pkg>_functions.cpp 调用层（7635 个类型安全 wrapper，跳过 812） |
| `docs/CndaunTlessSDK1147_validation.md` | 3587 | 三源交叉校验报告 + native 交叉验证 |
| `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json` | 44704 | FModel TMap 类型覆盖（469 个属性名，来自 jmap 的 MapProperty） |
| `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json` | 37236 | UAssetAPI TMap 覆盖（同一份数据的 [Key, Value] 数组格式） |
| `docs/CndaunTlessSDK1147_tmap_overrides_notes.md` | 5026 | TMap 统计 + 11 个同名冲突明细（9 个并列写空） |
| `json/CndaunTlessSDK1147_native.json` | 78207 | IDA native 表（212 条，210 匹配类/ParmsSize） |
| `docs/CndaunTlessSDK1147_native.md` | 22864 | native 全表 + 关键偏移结论 |
| `json/CndaunTlessSDK1147_bytecode.json` | 9713283 | 全量蓝图函数字节码 hex（14772 个函数 / 3918166 B） |
| `docs/CndaunTlessSDK1147_bytecode.md` | 1044594 | 常用类逐 token 反汇编（28 类 / 477 个 export） |
| `docs/CndaunTlessSDK1147.usmap` | 1880434 | FModel 可直读的二进制 mappings（11656 类型 / 1687 枚举 / 54728 属性；usmap version 3，无压缩） |
| `docs/CndaunTlessSDK1147_pkg_index.json` | 1254657 | 类名 -> 包路径（9797 类 / 9778 条继承），写 Runtime::Exec 时查它 |
| `json/CndaunTlessSDK1147_native_ext.json` | 5716546 | native 扩展表：13,414 条已知 native（entry_kind 区分独立入口 / 共享 VA） |
| `docs/CndaunTlessSDK1147_native_ext.md` | 1705825 | native 扩展表说明与分组明细 |

## 怎么用

1. **查偏移**：`docs/CndaunTlessSDK1147_offsets.md`。
2. **查全量**：`json/CndaunTlessSDK1147.json` — `classes/structs/enums[全名]`，每字段带 `ts`（类型来源）。
3. **写代码**：`-I include` 后 `#include "CndaunTlessSDK1147.hpp"`（大小常量 + 常用类/结构体，已自动包含 prelude/enums/structs）；独立使用 `CndaunTlessSDK1147_structs.hpp`（全量结构体）、`CndaunTlessSDK1147_enums.hpp`（全量枚举真实成员名）。全部符号在 `namespace CndaunTless` 下。
4. **调蓝图函数**：`fn[].ps` 必须当栈缓冲大小下限（`AoeLocation`=176）。
5. **冲突可见**：`docs/CndaunTlessSDK1147_validation.md` 列出三源一致性统计。

6. **查出厂默认值**：`json/CndaunTlessSDK1147_cdo.json` — `{类全名: {属性名: 值}}`，来自 jmap 的 `Default__*`，改 CDO（冷却/倍率/阈值）前先确认原值。示例：`ga_special_skillshot_handler_buff_C.BaseCooldown = 15.0`、`ga_special_skillshot_projectile_C.MaxDistance = 4000.0`、`SplineVelocity = 1900.0`。

7. **查 native 地址**：`json/CndaunTlessSDK1147_native.json`（`entries[i].va_hex`）/ `docs/CndaunTlessSDK1147_native.md`；offset 表里的 `native` 列同源。
8. **按类拆分看**：`split/<Package>_classes.hpp` —— 每包一个文件、11045 个类全布局（0→size 全 padding，可直接 `static_assert(sizeof(...))`）。  split 是可选产物，重建时带 `--split` 才生成。
9. **直接调蓝图函数**：`split/<Package>_parameters.hpp` 里每个 UFUNCTION 一个参数结构体（形参 + 蓝图局部变量，`#pragma pack(1)` 后偏移与引擎逐个一致，`static_assert(sizeof == ParmsSize)` 已过编译）；`split/<Package>_functions.hpp` 给 `kPs_*`（栈缓冲下限）与 native 函数的 `kExec_*`（蓝图函数共用一个 VM thunk，不给地址）。  用法：`Params::aoe_base_bp_C_ApplyAoEDamage p{}; p.DamageShape = ...; Self->ProcessEvent(Fn, &p);`

10. **真继承版**：`include/CndaunTlessSDK1147_oop.hpp` —— `namespace CndaunTless::Oop`，`struct X : public Base`（8,433 个派生 + 20 个无父类平铺），基类先定义、自身属性 offset 已减基类大小。适合需要「基类指针 / 继承链」语义的场合（`Oop::aoe_base_bp_C*` 可直接赋给 `Oop::ArchonAoe*`）；平铺版仍在 `_structs.hpp` 与 `split/`，两者并存、互不冲突。sizeof 已实测：`aoe_base_bp_C`=0x450、`ih_special_default_aoe_handler_buff_C`=0x6E0、`eb_special_default_part_bpc_C`=0x980。

11. **只要某个引擎/游戏模块的结构体**：`include/modules/<Module>_structs.hpp`（110 个模块，`Archon` / `Engine` / `Game` / …），文件头只 include 它依赖的模块（成环的模块已用 SCC 合并成一个文件），比拉全量 `_structs.hpp` 轻。

12. **看蓝图函数体**：`docs/CndaunTlessSDK1147_bytecode.md` 是常用类的逐 token 反汇编（`t<序号> <EX 操作码> <名字/常量/跳转>`，负数索引已还原成类名/函数名/属性路径）；全量原文在 `json/CndaunTlessSDK1147_bytecode.json`（14772 个函数的 Kismet hex）。单函数可 `python disasm.py <类短名> [函数名]`。
13. **看 UPROPERTY 注解**：属性行尾 `// 0x610(0x8)(NoDestructor, NativeAccessSpecifierPublic)` 来自 jmap 的 CPF flags（`CPF_` 前缀已去掉、`|` 转逗号）。同 offset、按 `byte_mask` 共享字节的 bool 展开成 `uint8_t bX : 1; // 0x14C bit5 (Edit, Net)`，空洞补匿名位域 `uint8_t : 2;`，`sizeof` 与引擎一致。

14. **混用 split 与主头**：所有 `.hpp` 都带 `CNDAUNTLESS_1147_*` include guard（从 `#pragma once` 换成宏 guard），`split/` 里的 prelude/enums/structs/modules 是副本，同时 include 主头与 `split/<pkg>_classes.hpp` 不会重定义。

15. **类型安全调用蓝图函数（Call 层）**：`split/<pkg>_functions.cpp` + `_functions.hpp` 的 `namespace Call` 为每个可安全生成的 UFUNCTION 提供一个强类型 wrapper（共 7635 个，跳过 812 个）。宿主先接执行器：`CndaunTless::Runtime::SetExecutor(&MyExec);`（`MyExec` 签名 `bool(void* self, const char* cls, const char* fn, void* parms, unsigned ps)`，内部 FindFunction + ProcessEvent）。之后直接 `Call::Call_aoe_base_bp_C_ApplyAoEDamage(Self, Shape, RowName, bDivide, Location);` —— 形参逐项赋值、引用形参在调用后自动拷回、有返回值直接 return。整个 Call 层不依赖 UE4SS，接任何 VM 都行。

16. **读 TMap 属性**：FModel 侧导入 `docs/CndaunTlessSDK1147_tmap_overrides_fmodel.json`（`{"属性名": {"Key": 类型, "Value": 类型}}`）；UAssetAPI 侧用 `docs/CndaunTlessSDK1147_tmap_overrides_uassetapi.json`（同一份数据的 `[Key, Value]` 数组格式）。覆盖 jmap 全部 524 个 MapProperty / 469 个属性名，key/value 类型 0 条解析失败；11 个同名冲突（不同类里 key/value 不同）的明细与取舍见 `docs/CndaunTlessSDK1147_tmap_overrides_notes.md`。

17. **二进制 mappings（.usmap）**：`docs/CndaunTlessSDK1147.usmap` 可直接作为 FModel 的 mappings 加载（usmap version 3、无压缩；11656 个类型 / 1687 个枚举 / 54728 个属性）。它由同一份 jmap 生成，类型名与类/结构体/枚举一一对应，不需要 FModel 联网下载 mappings。

## Call 层怎么用

`split/<pkg>_functions.cpp` 里的 `Call_<类>_<函数>` 都是 `Runtime::Exec` 的薄封装，**本身不含 ProcessEvent**——宿主必须自己提供执行器：

```cpp
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Engine_functions.hpp"

// cls 是短类名，包名写在 split/<pkg>_functions.hpp 的文件头（如 "package /Script/Engine"）。
// 用到哪个类就填哪个，找不到的返回 false 即可（不会崩）。
static bool MyExec(void* self, const char* cls, const char* fn, void* parms, unsigned) {
    if (self == nullptr) return false;
    static const std::map<std::string, std::wstring> kPkg = {
        {"Actor", L"/Script/Engine"},
        {"GameplayStatics", L"/Script/Engine"},
        {"ArchonBuffableComponent", L"/Script/Archon"},
    };
    auto it = kPkg.find(cls);
    if (it == kPkg.end()) return false;
    std::wstring full = it->second + L"." + widen(cls) + L":" + widen(fn);
    auto* f = RC::Unreal::UObjectGlobals::StaticFindObject<RC::Unreal::UFunction>(
        nullptr, nullptr, full.c_str());
    if (f == nullptr) return false;
    RC::Unreal::UObject::ProcessEvent(static_cast<RC::Unreal::UObject*>(self), f, parms);
    return true;
}

CndaunTless::Runtime::SetExecutor(&MyExec);   // 启动时调一次

// 之后直接调封装：
bool has = CndaunTless::Call::Call_Actor_ActorHasTag(actor, tag);
```

`widen` / `StaticFindObject` / `ProcessEvent` 的确切写法按你用的 UE4SS 头文件版本填，这段只演示调用顺序与生命周期。`Params::*` 结构体是 POD，直接栈上分配即可；带 `TArray`/`FString` 出参的，调用后记得自己析构。

### `kExec_` 为什么不建议直接 call

| 标记 | 含义 | `kExec_` 是什么 | 能否直接 call |
|---|---|---|---|
| `(native)` | 有独立 PE 入口 | 该函数自己的入口地址（VA，imagebase `0x140000000`） | 可以（按 `kPs_` 自己摆参数块） |
| `(native, shared_va)` | 地址被同包多个函数共用（共享桩 / dump 残留） | 一个被十几个到几十个函数共用的地址 | **不行**，按它会全部落到同一个函数上，而且不会报错 |
| `(vm)` | 蓝图函数 | **所有蓝图函数共用的同一个 VM thunk** | 不行 |
| `(native, no rva)` | 有 `FUNC_Native` 但地址缺失或不在 `.text` | 无 | 不行 |

准确条数见 `RELEASE.md`「规模」节。注意 `kExec_*` 是**参考地址，不是调用通道**——真正调用一律走上面的 `Call_*`（内部 `ProcessEvent`）。

### native 扩展表

`json/CndaunTlessSDK1147_native_ext.json` + `docs/CndaunTlessSDK1147_native_ext.md`：13,414 条已知 native 的 VA / ParmsSize / `entry_kind`，由反射 `na` 与 split `kExec_` 交叉、再与 IDA 反汇编对账得到。

- `entry_kind = native`：12,288 条，VA 只属于一个函数，可按签名 cast 后直调
- `entry_kind = shared_va`：1,123 条，同一个 VA 被多个函数共用（共享桩 / dump 残留），**不能当独立入口**
- `entry_kind = none`：3 条，有 `FUNC_Native` 但 VA 越界 / 取不到

`confidence = verified` 的 212 条就是本包原有 IDA native 表（`docs/…_native.md`），有反汇编行号可查；其余 13,199 条为 `exact`（反射与 split 地址一致），3 条 `name_only`。要直调某个 native，先查它的 `entry_kind` 与 `confidence`。


## 已知缺口

- **覆盖率（本版实测，别按类数推断）**：38,659 个函数里 27,845 个有参数结构体（72.0%），10,814 个没有。没有的分两类：`ps=0` 的无参函数（本就无参数可放）、以及 jmap `fl` 全空分不清形参与蓝图局部变量的（强行生成会把局部当形参、调用必崩）。wrapper 总数见 `RELEASE.md`「规模」节。
- **CDO 覆盖 9,407 / 11,049（85.1%）**：只有 jmap 带 `Default__*` 的类有出厂默认值，其余 1,642 个类查不到（游戏进程里从未实例化过）；改数值前先确认类在 `cdo.json` 里。
- **`pkg_index` 11,046 / 11,049**：3 个类在 split 里没有 `struct` 定义（`sz` 缺失或无名），`Exec` 查不到时回落到 `FindFirstOf`。
- **`oop.hpp` 11,045 / 11,049**：4 个类缺 `sz` 或父类，只出现在平铺区。
- **768 条 `kExec_` 地址不可当独立入口**：11,637 条 `(native)` 里只有 11,183 个唯一 VA，314 组（768 条）是多个函数共用同一地址（共享桩 / dump 残留），已标成 `(native, shared_va)`；按这种地址去 call 会静默落到同一个函数上。
- **native 扩展表 13,414 条**：其中 212 条经 IDA 反汇编三方核对（VA + 调用方 + ParmsSize），13,202 条由反射 `na` 与 split `kExec` 交叉推断。不是全量 native 清单；`entry_kind` 标 `shared_va` 的 1,123 条不能当独立入口。
- **属性注解 96.8%（50,143 / 51,822）**：类属性里 1,679 条没有 UPROPERTY 注解（dump 里 `fl == 0`，属性本身没有 flags，补不了）；结构体属性另计。
- **29,087 个 wrapper 只验证了能编译**，没有一个做过运行时调用验证；`Runtime::Exec` 由使用者实现，`cls` 写错只会在 `StaticFindObject` 返回空，不会报错。

- 只有运行时 dump 的类：属性类型回落 `uint8_t`（hpp 与 jmap 都没有那批 pak 内类）。v0.13 起用 `GetCPPType` + `ExtendedTypeText` 补齐容器元素类型，裸容器 0 条；v0.15 + round 10 把 `want.ndjson` 纳入仓库后，**未类型化属性 0 条**（本表「未知」列为最终 JSON 实数）。
- 蓝图函数的形参与局部变量靠 jmap 的 `CPF_Parm` 标记区分（参数结构体里注 `Parm`/`local`）；极少数函数 jmap 没标，按 `local` 处理。
- bool 位域写成 C++ 位域（`uint8_t bVisible : 1`），**不能取地址**；按偏移改值请用 `*(uint8_t*)((char*)obj + 0x14C) |= 0x20`，掩码见属性行尾 `bitN` 注释。
- 蓝图字节码只做了 token 级反汇编（`Exports[].ScriptBytecode`），没有还原成高级控制流（if/循环仍是 `JumpIfNot`/`PushExecutionFlow` 形态）；`CodeOffset` 是字节偏移，token 级起始偏移需另建长度表才能一一对应。

## 重建（三步 + 索引）

本包自带生成脚本，都在 `tools/`。**外部使用者只需要第 2–5 步**（只依赖包内 `json/` 与 `split/`）；第 1 步是维护者内部流程。改完源数据或游戏更新后按顺序跑：

1. `python gen_repo3.py --split` —— 三源合并，生成 `json/` `include/` `split/` `docs/`（**维护者内部步骤**：生成器依赖反射 dump 与 jmap，不随包发布；你手上的包已是这一步的产物，仅数据源更新时才需重出）
2. `python tools/gen_wrappers_p0.py --apply` —— 按 jmap `CPF_Parm` 标志补调用层 wrapper
3. `python tools/gen_noargs_p0b.py --apply` —— 补 `ps=0` 无参函数的 wrapper
4. `python tools/gen_annot_p0.py --apply` —— 补 UPROPERTY 注解（写 `json/` 的 `pf` 与 `split/*_classes.hpp` 行尾）
5. `python tools/gen_pkg_index.py` —— 重建 `docs/<NAME>_pkg_index.json`（类名 → 包路径）

三个带 `--apply` 的脚本默认干跑（不带只打印统计，不写盘）。路径默认取脚本所在目录的上一级，也可以用 `SDK_DIR=<仓库根>` 或 `--sdk <仓库根>` 指定。

**顺序不能换**：三个补脚本都是整文件重写 `split/*_functions.*` / `split/*_classes.hpp`，必须跑在 `gen_repo3.py --split` 之后。回滚 = 重跑 `gen_repo3.py --split`。

## 编译自检

全部 17,793 个编译单元用 MSVC 14.44.35207 做过纯语法检查（`/nologo /Zs /std:c++20 /EHsc /utf-8`），**0 error**：

| 范围 | 结果 |
|---|---|
| `include/` 116 个聚合头（enums / structs / 聚合 hpp） | 0 error |
| `split/` 17,564 个单元（5,245 classes + 5,245 parameters + 5,245 functions.hpp + 1,829 functions.cpp） | 0 error |

为了让「只有前置声明」的陌生类型也能编译：

- 按值使用的未知类型 → 输出成 `uint8_t Name[大小]`，注释保留原类型名（大小来自偏移表，布局仍然正确）。
- 指针指向的未知类型 → 输出成 `struct X* p;`（elaborated 声明，避免成员名与类型名同名时被成员遮蔽）。

## 用 IDA 补调用关系（可选）

反射 dump 给的是「有什么类和字段」，IDA 能补的是「谁调谁、代码在哪」。
本仓库带一套可直接跑的批量脚本：`tools/ida-batch/`。

```bat
D:\IDA94\idat.exe -A -S"D:\ida_db\core_probe.py" D:\ida_db\Dauntless.i64
```

- 脚本约定、注意事项见 `tools/ida-batch/run_ida_script.md`。
- 已产出的样例结论见 `docs/CndaunTlessSDK1147_xref_combattext.md`
  （combat text / UMG TextBlock 共 11 个 native 的调用者与被调者）。
- 实测限制：该 IDB 没有 PDB，162,919 个名字里没有 `ProcessEvent` / `GObjects` 等核心符号，
  类型库里也没有 `FFrame`；因此 IDA 目前只能补调用关系与地址，补不了类型定义。
