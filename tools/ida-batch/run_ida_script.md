# 用 IDA 给 SDK 补数据（ida-batch）

本目录是一套「无 PDB 也能跑」的批量脚本，用来从 `D:\ida_db\Dauntless.i64` 里导出
调用关系、地址表、字符串池，并把这些结果并回 SDK 的 `docs/`。

## 运行方式

```bat
D:\IDA94\idat.exe -A -S"D:\ida_db\core_probe.py" D:\ida_db\Dauntless.i64
```

要点：

- `-A` 无人值守，处理完自动退出；退出码 0 且日志为空属正常。
- `-S` 后面跟脚本绝对路径，脚本末尾必须 `ida_pro.qexit(0)`，否则 IDA 会停在交互界面。
- 运行前确认没有别的 IDA 进程占用 `.i64`（同一个库不能被两个实例同时打开）。
- 首次打开 1.6 GB 的库大约 3–5 分钟；之后增量脚本更快。

## 脚本约定

- 输出一律写到 `D:\ida_db\<名字>.txt`，一行一条，UTF-8。
- 打印地址时用 `0x%016X`（镜像基址 `0x140000000`），与 SDK 的 `kExec_*` 对齐。
- 只做只读遍历（`idautils.XrefsTo/XrefsFrom/FuncItems`），不改名、不打补丁。

## examples/

| 脚本 | 作用 | 产出 |
|---|---|---|
| `core_probe.py` | 列出全部符号名、按关键字过滤、尝试取 FFrame 类型 | `core_probe.txt` |
| `xref_combattext.py` | 对 11 个 combat-text / UMG TextBlock native 导出调用者与被调者 | `xref_combattext.txt` |

## 已知结论（2026-12-06 实测）

- 该 IDB **只有 RTTI 与导出符号**：162,919 个名字里没有
  `ProcessEvent` / `ProcessInternal` / `GNatives` / `StaticFindObject` / `GObjects` / `GNames`，
  类型库 618 个 ordinal 里没有 `FFrame`。
- 因此「按名取 UE 核心地址」走不通；要么用 AOB 特征码，要么用调用图从已知点反推。
- 反射类/结构体的布局已经由 UE4SS dump 给出（`docs/CndaunTlessSDK1147_offsets.md`），
  IDA 目前能补的是**调用关系与代码地址**，补不了类型定义。
