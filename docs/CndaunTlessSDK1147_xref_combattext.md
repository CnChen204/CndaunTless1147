# Combat Text / UMG TextBlock 调用关系（IDA 实证）

数据来源：`D:\ida_db\Dauntless.i64`（无 PDB、仅 RTTI），脚本
`tools/ida-batch/examples/xref_combattext.py`，原始输出 `D:\ida_db\xref_combattext.txt`。
镜像基址 `0x140000000`。生成日期 2026-12-06。本文件为手工维护，不随 `gen_repo3.py` 重建。

## 1. 一张表看完

| 地址 | 函数 | 大小 | 真实代码调用者 | 主要被调 |
|---|---|---|---|---|
| `0x142261160` | `ArchonCombatTextWidgetComponent::ActivateCombatText` | 0x1DE | 无（仅 UFunction 槽） | `0x14195BEC0` `0x141961EE0` `0x142854940` `0x1428552E0` |
| `0x142261500` | `AdjustCombatTextColorAndOpacity` | 0x84 | 无 | `0x142854940` |
| `0x142261910` | `GetCombatTextDamageText` | 0x19F | 无 | `0x14196F9E0`(0x4B2) |
| `0x142262DB0` | `SetCombatTextAndFont` | 0x139 | 无 | `0x14195BEC0` |
| `0x142262EF0` | `SetCombatTextColorAndOpacity` | 0xD8 | 无 | `0x14195BEC0` |
| `0x142261C40` | `ArchonCombatTextComponent::HandleCombatTextRecord` | 0xD4 | 无 | `0x141976530`(0x35A) |
| `0x142262BE0` | `QueueMulticastCombatText` | 0x8A | 无 | `0x141982580` |
| `0x142263070` | `ArchonCombatTextPool::SpawnCombatTextWidgetComponent` | 0x30 | **`0x146027438`、`0x146103988`** | 无（尾调用） |
| `0x143976EB0` | `TextBlock::SetColorAndOpacity` | 0xEE | 无 | `0x14391CC90`(0x125) `0x142855650` |
| `0x143977F70` | `TextBlock::SetText` | 0xE1 | 无 | `0x1425751B0` |
| `0x1422A0E80` | `ArchonGameState::IsCombatTextEnabledNative` | 0x2F | 无 | 无 |

## 2. 关键结论

### 2.1 这些 native 只被 VM 调用，入口 hook 有效

每个函数的「调用者」都是数据引用，落在两张指针表里：

- `0x1455DFB48` / `B58` / `B68` / `B98` / `BA8` / `BB8` / `BC8` / `BD8` / `BE8`
- `0x147200554` / `56C` / `59C` / `5D8` / `62C` / `650` / `65C` / `668` / `674`

两个地址段**步长都是 0x10**，即「每个 UFunction 一项」的注册结构（函数指针 + 标志）。
结论：脚本函数（`Script`）在 VM 里是通过 `UFunction::Func` 指针进入这些 native 的，
没有任何 C++ 代码直接 `call` 它们。

推论：**在函数入口挂钩（MinHook / MH_CreateHook）可以拦到全部调用**，不需要改指针表，
也不需要处理「谁缓存了函数指针」的问题。

### 2.2 颜色链路

```
GetCombatTextDamageText (0x142261910)
  └─ 读 FArchonCombatTextRecord（0x142261910 内 0x19F 字节）
蓝图 combat_text_widget_bpc_C::SetCombatTextColorAndOpacity
  └─ 父类 native 实现 0x142262EF0（ps=0x98，record 内联在参数块，BaseColor@0x38）
     └─ TextBlock::SetColorAndOpacity (0x143976EB0, ps=40)
        └─ sub_14391CC90 (0x125)  ← 真正写 Slate 颜色
```

注意：蓝图子类 `combat_text_widget_bpc_C` 有自己的同名 UFunction（thunk 走
`ProcessEvent`，签名 `(UObject*, FFrame&, void*)`），**不能**按 native `(self, params)`
调用，否则栈错位崩溃（v6.11 的 ACCESS_VIOLATION 即此）。

### 2.3 SpawnCombatTextWidgetComponent 有真实调用者

`0x146027438`、`0x146103988` 是仅有的两处代码引用，位于本 IDB 未识别函数体内
（`<no func>`）。它们说明组件池的创建路径是 C++ 侧驱动的，可以用来做「首个飘字出现」
的探针点。

## 3. 怎么用

- 要改颜色：hook `0x142262EF0`（参数块 0x98，`BaseColor@0x38`）。
- 要在最终落点改：hook `TextBlock::SetColorAndOpacity`（ps=40，参数结构见
  `split/UMG_parameters.hpp`）。
- 要统计飘字条数：hook `GetCombatTextDamageText`（现有 `SRCHIT` 已在此）。

## 4. 未完成

- `sub_14391CC90` / `sub_14196F9E0` / `sub_141976530` 语义未知（未命名，需逐条反编译）。
- `FFrame` 布局仍未验证；若要做 VM 层 hook，需运行时探针比对 `frame->Locals`。
