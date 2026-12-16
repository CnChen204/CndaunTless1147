# IDA xref dump for combat-text / UMG text natives
import ida_funcs, ida_name, idautils, ida_pro, ida_nalt

OUT = r"D:\ida_db\xref_combattext.txt"
BASE = ida_nalt.get_imagebase()

TARGETS = [
    (0x142261160, "ArchonCombatTextWidgetComponent::ActivateCombatText"),
    (0x142261500, "ArchonCombatTextWidgetComponent::AdjustCombatTextColorAndOpacity"),
    (0x142261910, "ArchonCombatTextWidgetComponent::GetCombatTextDamageText"),
    (0x142262DB0, "ArchonCombatTextWidgetComponent::SetCombatTextAndFont"),
    (0x142262EF0, "ArchonCombatTextWidgetComponent::SetCombatTextColorAndOpacity"),
    (0x142261C40, "ArchonCombatTextComponent::HandleCombatTextRecord"),
    (0x142262BE0, "ArchonCombatTextComponent::QueueMulticastCombatText"),
    (0x142263070, "ArchonCombatTextPool::SpawnCombatTextWidgetComponent"),
    (0x143976EB0, "TextBlock::SetColorAndOpacity"),
    (0x143977F70, "TextBlock::SetText"),
    (0x1422A0E80, "ArchonGameState::IsCombatTextEnabledNative"),
]

lines = []
def w(s):
    lines.append(str(s))

def fname(ea):
    f = ida_funcs.get_func(ea)
    if not f:
        return "<no func>"
    nm = ida_name.get_name(f.start_ea) or ""
    if not nm:
        nm = ida_funcs.get_func_name(f.start_ea) or ""
    return "%s [%016X size=0x%X]" % (nm, f.start_ea, f.end_ea - f.start_ea)

w("imagebase=0x%X" % BASE)
for va, label in TARGETS:
    w("")
    w("=== %s  @%016X" % (label, va))
    w("    self: %s" % fname(va))
    w("    -- callers --")
    cnt = 0
    for xr in idautils.XrefsTo(va, 0):
        w("    <- %016X %s  (%s)" % (xr.frm, fname(xr.frm), "call" if xr.iscode else "data"))
        cnt += 1
        if cnt >= 40:
            w("    ... (truncated)")
            break
    if cnt == 0:
        w("    (none)")
    w("    -- callees --")
    f = ida_funcs.get_func(va)
    if f:
        seen = 0
        for ea in idautils.FuncItems(f.start_ea):
            for xr in idautils.XrefsFrom(ea, 0):
                if xr.type in (16, 17) or True:
                    pass
            # simple: collect call targets
        calls = set()
        for ea in idautils.FuncItems(f.start_ea):
            for xr in idautils.XrefsFrom(ea, 0):
                if ida_funcs.get_func(xr.to) and ida_funcs.get_func(xr.to).start_ea != f.start_ea:
                    calls.add(xr.to)
        for t in sorted(calls)[:30]:
            w("    -> %016X %s" % (t, fname(t)))
        if not calls:
            w("    (none)")

open(OUT, "w", encoding="utf-8").write("\n".join(lines))
ida_pro.qexit(0)
