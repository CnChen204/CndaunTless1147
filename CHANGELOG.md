# CHANGELOG

## 1.14.7-r20261129

多场景 jmap 合并：`load_jmap()` 从「只读基准一份」改成「基准 + `jmap/*.jmap` 全部场景导出」，类数 9,800 → 11,049，CDO 6,966 → 9,407。

### 数据
- 类 **11,049**（唯一短类名 9,797，蓝图类 `*_C` 6,354）、结构体 3,768、枚举 1,715、函数 38,659
- 属性 67,393 条（类 51,822 + 结构体 15,478），带 UPROPERTY 注解 63,120 条；bool 位域 7,135 个按 byte_mask 展开
- `split/` 21,152 文件 / 59.4 MB（classes / parameters / functions 各 6,494，`_functions.cpp` 1,557）
- CDO **9,407 类**（其余 1,642 类只在导出场景里出现过 Class 对象、没有 `Default__` 实例，属游戏自身未实例化）
- 编译单元 21,268（116 头 + 6,494 + 6,494 + 6,494 + 1,557）逐文件 `cl.exe /Zs /std:c++20` **0 error**

### 并入的 9 份场景导出
基准 + `Lei.xin-zhanmao` + `An-Liefu` + `Binshuang-quantao` + `Cao-hammer` + `Guan-lianren` + `Huo-Chanjian` + `Lei` + `danshoulie`。合并策略：先到者优先，CDO 按属性级补齐。

主要补齐：
- 锤子地波链 11 类：`ih_special_default_aoe_handler_buff_C`、`ih_special_default_aoe_bp_C`、`ih_charge_blast_bp_C`、`ih_special_islandcracker_*`（5 类）、`ih_special_default_bpc_C`、`ih_special_default_reload_handler_buff_C`、`ih_passive_meter_buff_C`
- 雷鸟 `longbird` 25 类：`thunderbird_normal_bp_C` / `_archetype_bp_C` / `longbird_archetype_bp_C`、断尾 `lb_tbird_tail_sever_bp_C`、11 个攻击类、4 个投射物、`longbird_animbp_C`、两张 table
- `_shared/blueprints/buffs` 297 类、螳螂 `mantis` 26、雷鬃 `shockmane` 24+5、`host` 26、`rock_ice` 27、`paper` 65、`funguy` 62

### 调用层
- `Call_` wrapper 7,635 个（1,557 个 `<pkg>_functions.cpp`），跳过 812（上一版 1,135，因新类补上了签名）
- 四态标记不变：`(native)` 10,869 / `(native, shared_va)` 768 / `(vm)` 16,205 / `(native, no rva)` 3

### 已知缺口
- 1,194 个场景里加载到的类原本不在类表（现已并入），但仍有约 1,642 类没有 CDO；要补只能在更多地图/巨兽/装备场景重复导出 jmap
- `usmap` 从 11,656 个类型随类表增长（重新生成于本版）

## 1.14.7-r20261128

重建基线：把运行时反射 dump 从 25 个进程目录扩到全部已 dump 目录，类数 8,457 → 9,797。

### 数据
- 类 9,800（唯一短类名 9,797，蓝图类 5,106）、结构体 3,748、枚举 1,697、函数 35,658
- 属性 63,249 条（类 47,806 + 结构体 15,443），带 UPROPERTY 注解 61,584 条
- bool 位域 6,541 个按 byte_mask 展开
- `split/` 17,677 文件 / 60.3 MB（classes / parameters / functions 各 5,245，`_functions.cpp` 1,829）

### 调用层
- `Call_` wrapper 24,808 个（1,829 个 `<pkg>_functions.cpp`），其中 14,344 个按 CPF 形参标志补、3,097 个 `ps=0` 无参补
- 函数入口四态标记：`(native)` 10,869 / `(native, shared_va)` 768 / `(vm)` 14,449 / `(native, no rva)` 3，合计 26,089 个 `kPs_`
- 新增 `docs/CndaunTlessSDK1147_pkg_index.json`：9,797 个类 → 包路径映射 + 9,778 条继承关系，直接喂 `Runtime::Exec`

### 元数据修正（本版）
- `kExec_*` 类型 `uint32_t` → `std::uintptr_t`：11,637 条 VA 全部大于 `0xFFFFFFFF`（最大 `0x14472CB70`，imagebase `0x140000000`），旧类型下会被静默截断
- 新增 `(native, shared_va)` 标记：314 组 / 768 条共用同一地址（共享桩 / dump 残留），不能当独立入口 call
- `split/*_functions.hpp` 文件头与 README、RELEASE 的三态表全部换成四态表，并明确 `kExec_*` 是**参考地址、不是调用通道**（调用一律走 `Call_*` → `ProcessEvent`）
- 新增 `json/CndaunTlessSDK1147_native_ext.json` + `docs/CndaunTlessSDK1147_native_ext.md`：13,414 条已知 native（反射 `na` 与 split `kExec_` 交叉、再与 IDA 反汇编对账），其中原有 verified 212 条、新增 13,202 条；`entry_kind` = `native` 12,288 / `shared_va` 1,123 / `none` 3
- 缺口口径更正：有参数结构体但没出 wrapper 的是 4,442 条（旧文档写 4,378）
### 仓库
- `tools/` 随包：`gen_wrappers_p0.py` / `gen_noargs_p0b.py` / `gen_annot_p0.py` / `gen_pkg_index.py`，全部支持 `SDK_DIR` 环境变量与 `--sdk` 参数，不再含生成机路径
- `VERSION` / `CHANGELOG.md` / `LICENSE.md`
- README 增加「Call 层怎么用」「重建步骤」；RELEASE 所有数字改为打包时实测
- MANIFEST.txt 全量 SHA256，可直接校验完整性

### 上一版（1.14.7-r20261127）
- 首次公开打包；`(native)`/`(vm)` 标记与数字对不上、README 含生成机路径、无重建说明（本版已修）

## 已知缺口（第二轮审计，2026-11-28）

见 `README.md`「已知缺口」节的实测数字：函数有参数结构体 26,089 / 35,658（73.2%）、CDO 6,966 / 9,800（71.1%）、`pkg_index` 9,797 / 9,800、`oop.hpp` 9,773 / 9,800、`split` 内 768 条 `kExec_` 地址是共享的（已标 `(native, shared_va)`）、native 扩展表 13,414 条（其中 1,123 条共享 VA 不可当独立入口）、有结构体无 wrapper 4,442 条、24,808 个 wrapper 只通过编译验证（无运行时调用验证）。
