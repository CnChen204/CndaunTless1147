# tools/ida/ — IDA 静态锚点（只读）

[English](README.md) | [简体中文](README.zh-CN.md)

用于 Dauntless 1.14.7 客户端二进制 `Dauntless-Win64-Shipping.exe` 的静态 RVA 查询。完整 IDA 反编译数据在**本仓库外**（`D:\ida_db\all_decomp`）；本目录只随包精选锚点索引、查询工具与说明。未做运行时验证。

| 文件 | 作用 |
|---|---|
| `rva_index.json` | 机读精选锚点（`schema: cndauntless-rva-index-1`）：11 条，含 RVA/VA、已知名称、属性、用途、关键偏移、证据分片/行号范围与 SDK 关系 |
| `query_decomp.py` | 只读标准库查询工具：打印匹配的函数记录与限长的伪代码窗口 |

人类可读笔记见 [`docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md`](../../docs/CndaunTlessSDK1147_native_rva_notes.zh-CN.md) / [英文版](../../docs/CndaunTlessSDK1147_native_rva_notes.md)。

## 外部数据布局

`query_decomp.py` 读取（不写入）外部目录：

```text
<all-decomp>/
  functions_index.jsonl   # 或 functions_index.tsv，或用 --index PATH 指定
  parts/
    part_0000.c ...       # 每个分片一个文件，默认每片 200 个函数
```

默认目录：`IDA_DECOMP_DIR` 环境变量，否则 `D:\ida_db\all_decomp`。索引记录字段（JSONL 键 / TSV 列）：`ea`（VA，十六进制）、`name`、`size`、`chunk`、`line_start`、`line_end`、`status`。反编译数据、完整索引与 IDA 数据库均不入库。

## 用法

```bash
python3 tools/ida/query_decomp.py --rva 0x3C0F530
python3 tools/ida/query_decomp.py --rva 0x3C0F530 0x3BFE300 --max-lines 20
python3 tools/ida/query_decomp.py --va 0x143C0F530 --no-code --json
```

- `--rva` 可重复，接受 RVA 或 VA（十进制或 `0x` 十六进制）；数值 `>= 0x140000000` 按 VA 处理并换算为 RVA（`RVA = VA - 0x140000000`）。
- `--all-decomp <目录>` 覆盖默认目录；`--index <路径>` 指定 JSONL 或 TSV 索引。
- 输出：`name`、`status`、`size`、`chunk`、`lines`、`index`、`part`，随后最多打印 `--max-lines` 行伪代码（来自 `parts/part_<chunk:04d>.c`）。`--max-lines` 默认 40，硬上限 200。
- `--no-code` 只打印记录；`--json` 输出机读 JSON。
- 退出码：0 = 至少命中一个 RVA，1 = 未命中，2 = 错误（外部目录/索引/分片文件缺失或输入非法）。错误以 `error: ...` 写到 stderr。

工具不写文件，也不把完整反编译复制进仓库。

## 与随包 SDK 的关系

- 锚点只是精选静态笔记：不向 `json/CndaunTlessSDK1147_native.json`（212 条）、`json/CndaunTlessSDK1147_native_ext.json`（13,414 条）或任何类头文件 / `Call_` wrapper 新增内容。
- 3 个锚点函数（`0x14147F660`、`0x14147FFA0`、`0x141480160`，`CharacterBodyTypeStatic`）已存在于 `native_ext.json`（`verified`、`native`；`in_sdk=false` 表示不在原始 212 条表中）与随包 SDK 类/wrapper（`split/LocalizationFramework_functions.*`）。
- 条目字段 `evidence`（chunk/lines/part/status/size）与外部索引记录一致；每条 `runtime_verified` 均为 `false`。

## 新增锚点

1. 用 `query_decomp.py` 在外部索引中查地址并阅读伪代码窗口。
2. 在 `rva_index.json` 中增加/更新条目（RVA、VA、IDA 函数名、已知名称、属性、用途、关键偏移、证据、SDK 关系）。
3. 同步更新 `docs/CndaunTlessSDK1147_native_rva_notes.md` 与 `.zh-CN.md`。
4. 运行 `python tools/smoke_test_tools.py`、`python tools/check_docs.py`，再重新生成 `MANIFEST.txt`。

## 边界

- 仅 IDA 静态证据；未做运行时验证（无游戏进程、无调用矩阵）。
- 外部反编译目录属用户本机，不跟踪；冒烟测试使用临时合成夹具，不依赖它。
- 查询只读；不得写入 IDA 数据库或仓库。
