# tools/ — 随包生成脚本

[English](README.md) | [简体中文](README.zh-CN.md)

这些脚本只读写 `<仓库根>/json` 与 `<仓库根>/split`，用来重建调用层与注解。**必须按顺序跑**，因为三个 `--apply` 脚本都是整文件重写。

| 顺序 | 脚本 | 作用 | 默认 |
|---|---|---|---|
| 1 | `gen_repo3.py --split` | 三源合并，生成 `json/ include/ split/ docs/` | 不随包发布（仓库外工具链） |
| 2 | `gen_wrappers_p0.py` | 按 jmap `CPF_Parm` 标志补 `Call_` wrapper | 干跑，`--apply` 写盘 |
| 3 | `gen_noargs_p0b.py` | 补 `ps=0` 无参函数 wrapper | 干跑，`--apply` 写盘 |
| 4 | `gen_annot_p0.py` | 补 UPROPERTY 注解（写 `json` 的 `pf` 与 `split/*_classes.hpp` 行尾） | 干跑，`--apply` 写盘 |
| 5 | `gen_pkg_index.py` | 生成 `docs/<NAME>_pkg_index.json`（类名 → 包路径 + 继承） | 直接写盘 |

## 查询与导出工具（只读）

这些工具只读取随包数据；`query_sdk.py` 不写盘，`export_index.py` 只写 `--out` 指定目录（默认 `./sdk_index_out`；拒绝写入仓库内 `json/`、`split/`、`include/`、`docs/`、`tools/`、`.git/`）。

- `python3 tools/query_sdk.py --class <类>` —— 类摘要（父类、大小、包、CDO key 是否存在、属性、函数、native 匹配）。每个函数后附同包 `_functions.hpp` 中 `Call_` 原型（若有）及 `Params::` / `kPs` / `kExec` / 状态标记。
- `python3 tools/query_sdk.py --field <名>` —— 属性检索；可加 `--offset <十进制|0x十六进制>` 和/或 `--class <子串>` 缩小范围；`--offset` 单独使用时列出覆盖该偏移的全部属性，含所属类、字段、类型与 `[offset, offset+size)` 范围。多候选全部列出并标记 `ambiguous=yes`。
- `python3 tools/query_sdk.py --func <名>` —— 函数检索，显示 ParmsSize、参数个数、native 地址，以及命中时的 native_ext `entry_kind` / `confidence`。
- `python3 tools/query_sdk.py --va <十进制|0x十六进制>` —— 按数值 VA 同时查 `native.json` 与 `native_ext.json`；列出所有命中，多个匹配时标记 `ambiguous=yes`；显示 shared-VA 标记、confidence、`ida_evidence` 行号，若存在则附 `Call_` wrapper 原型与定义文件。
- 通用选项：`--exact`（精确名称匹配）、`--limit N`（class/field/func 默认 40；offset 与 VA 反查未指定时列出全部）、`--json`（机器可读输出）、`--sdk <根目录>`（默认仓库根）。退出码 0 = 命中、1 = 无匹配、2 = 错误。
- `python3 tools/export_index.py --out ../sdk_index_out [--format csv|sqlite|both] [--sdk <根目录>]` —— 写出 `classes.csv`、`properties.csv`、`functions.csv`、`natives.csv` 和/或 `sdk_index.sqlite`（表 `classes`、`properties`、`functions`、`natives`、`meta`，带索引）。每个表/行带 `sdk_version` 与 `manifest_sha256`，SQLite 的 `meta` 表另有 `manifest_entries`。默认格式 `both`；导出文件属生成产物，不提交。
- 仅静态查询（无运行时验证）；已知缺口见 `docs/CndaunTlessSDK1147_static_gap_register.zh-CN.md`。

## IDA 静态锚点（只读）

- `python3 tools/ida/query_decomp.py --rva <RVA|VA> [--rva ...] [--max-lines N] [--no-code] [--json]` —— 对仓库外反编译目录（`IDA_DECOMP_DIR` 或 `--all-decomp`，默认 `D:\ida_db\all_decomp`）只读查询精选 IDA 锚点；打印函数记录与限长伪代码窗口。退出码 0 = 命中，1 = 未命中，2 = 错误。外部反编译数据不入库。
- 锚点精选索引在 `tools/ida/rva_index.json`，说明见 `docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md` / 英文版；数据布局与新增锚点流程见 `tools/ida/README.zh-CN.md` / `README.md`。锚点不向 native 表或 `Call_` wrapper 新增条目。
- `smoke_test_tools.py` 用临时夹具覆盖查询工具（帮助、缺目录报错、JSONL/TSV 查询），不依赖外部数据。

## 静态校验（只读）

以下脚本仅用 Python 标准库；除冒烟测试的临时导出目录（用后删除）外不写盘，失败时退出码非 0：

- `python3 tools/verify_manifest.py` —— 校验 `MANIFEST.txt` 中所有跟踪文件的大小、SHA-256 与声明条目数。
- `python3 tools/check_consistency.py` —— 校验 `Call_*` wrapper 与 `Params::` 结构体（名称、参数赋值、`Runtime::Exec` 形态）、`kPs_*` / `static_assert` 大小、`kExec_*` 声明、`_functions.hpp` 四种状态标记，以及 `native_ext.json` 计数。预期：27,845 个参数结构体、29,098 个 wrapper（24,854 带参 + 4,244 无参）、11,637 条 `kExec_*`、13,414 条 native_ext（verified 13,370 / exact 41 / name_only 3）；产物变化只报警告，不回写文件。
- `python3 tools/check_docs.py` —— 校验 README 中英文件表字节数与实际文件、随包文档本地 Markdown 链接、中英文文档索引对称。
- `python3 tools/smoke_test_tools.py` —— 跑通上述校验、查询（类、类原型、字段、偏移反查、VA 反查）与带指纹列的导出成功路径。

## 路径

- 仓库根默认取「脚本所在目录的上一级」，可用 `SDK_DIR=<仓库根>` 环境变量或 `--sdk <仓库根>` 参数覆盖。
- `gen_annot_p0.py` 还需要 UE4SS 反射 dump 目录（内含 `cls_*.ndjson`）：默认 `DUMP_DIR` 环境变量，否则 `<仓库根>/../sdk1147`。目录不存在时该步会跳过 dump 交叉确认，只用 jmap 的 `fl` 位，结果仍可用但注解少一部分。

## 回滚

重跑 `gen_repo3.py --split` 即可把 `split/` 恢复到重建状态；`json/CndaunTlessSDK1147.json` 的 `pf` 字段同理。

## 口径提醒

- `kPs_` 对**蓝图函数**是「形参 + 蓝图局部变量」的整块栈大小，只能要求 `参数和 ≤ ps`，**不能等式校验**（例：`SetTextOpacity` 签名两版一致，`ps=128` 而参数和只有 24）。
- `kExec_*` 是参考地址，不是调用通道；`(native, shared_va)` 的地址被多个函数共用，按它 call 会静默落到同一个函数。