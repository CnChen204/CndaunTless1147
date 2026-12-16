# IDA probe: locate UE core runtime symbols / FFrame layout / GNatives
import ida_name, ida_typeinf, ida_funcs, ida_nalt, ida_bytes, idautils, idc, ida_pro

OUT = r"D:\ida_db\core_probe.txt"
PAT = ("processevent", "processinternal", "staticfindobject", "gobjects", "gnames",
       "gmalloc", "fframe", "gnatives", "exec", "dispatch")

lines = []
def w(s):
    lines.append(str(s))

w("== imagebase=0x%X" % ida_nalt.get_imagebase())
w("== nlist size = %d" % ida_name.get_nlist_size())

hits = []
n = ida_name.get_nlist_size()
for i in range(n):
    ea = ida_name.get_nlist_ea(i)
    nm = ida_name.get_nlist_name(i)
    if not nm:
        continue
    low = nm.lower()
    if any(p in low for p in PAT):
        hits.append((ea, nm))

w("== name hits = %d" % len(hits))
for ea, nm in hits[:400]:
    w("  %016X  %s" % (ea, nm))

# FFrame-like structs in local type library
ti = ida_typeinf.get_idati()
ordn = ida_typeinf.get_ordinal_count(ti) if hasattr(ida_typeinf, "get_ordinal_count") else 0
w("== til ordinal count = %d" % ordn)
count = 0
for ordn_i in range(1, ordn + 1):
    nm = ida_typeinf.get_numbered_type_name(ti, ordn_i)
    if not nm:
        continue
    if "fframe" in nm.lower() or nm.lower() in ("processinternal",):
        count += 1
        w("== type: %s (ordinal %d)" % (nm, ordn_i))
        tif = ida_typeinf.tinfo_t()
        if ida_typeinf.get_numbered_type(ti, ordn_i, tif):
            udt = ida_typeinf.udt_type_data_t()
            if tif.get_udt_details(udt):
                w("   size=0x%X members=%d" % (udt.total_size, udt.size()))
                for m in udt:
                    try:
                        w("   +0x%X %-24s %s" % (m.offset // 8, m.name, m.type.dstr()))
                    except Exception:
                        pass
w("== fframe types found = %d" % count)

open(OUT, "w", encoding="utf-8").write("\n".join(lines))
ida_pro.qexit(0)
