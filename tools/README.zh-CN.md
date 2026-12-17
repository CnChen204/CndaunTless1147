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

## 路径

- 仓库根默认取「脚本所在目录的上一级」，可用 `SDK_DIR=<仓库根>` 环境变量或 `--sdk <仓库根>` 参数覆盖。
- `gen_annot_p0.py` 还需要 UE4SS 反射 dump 目录（内含 `cls_*.ndjson`）：默认 `DUMP_DIR` 环境变量，否则 `<仓库根>/../sdk1147`。目录不存在时该步会跳过 dump 交叉确认，只用 jmap 的 `fl` 位，结果仍可用但注解少一部分。

## 回滚

重跑 `gen_repo3.py --split` 即可把 `split/` 恢复到重建状态；`json/CndaunTlessSDK1147.json` 的 `pf` 字段同理。

## 口径提醒

- `kPs_` 对**蓝图函数**是「形参 + 蓝图局部变量」的整块栈大小，只能要求 `参数和 ≤ ps`，**不能等式校验**（例：`SetTextOpacity` 签名两版一致，`ps=128` 而参数和只有 24）。
- `kExec_*` 是参考地址，不是调用通道；`(native, shared_va)` 的地址被多个函数共用，按它 call 会静默落到同一个函数。