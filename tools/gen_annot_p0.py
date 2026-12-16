#!/usr/bin/env python
# -*- coding: utf-8 -*-
"""
gen_annot_p0.py — 用运行时 dump 的属性 fl（EPropertyFlags 位）补 2,864 条空 UPROPERTY 注解。

原理：
  - SDK json 的属性 `pf` 字符串只来自 jmap；dump 的 `fl`（数字位）从未参与 → 缺口。
  - dump 的 fl 位表本脚本用 38,590 个 (dump fl, jmap flags 串) 配对反推得到，
    55 个位全部唯一（bit43=Protected / bit53=NativeAccessSpecifierProtected）。
  - 只补 dump 里 fl != 0 的属性（fl == 0 是属性本身没有 flags，补不了，如实跳过）。

用法：
  python gen_annot_p0.py            # 干跑，只统计 + 预览
  python gen_annot_p0.py --apply    # 写 json 的 pf + split/*_classes.hpp 行尾注解
幂等：json 里已有 pf 的跳过；hpp 行尾已有 "(" 的跳过。
"""
import os, re, io, json, glob, sys, collections

def _sdk_dir():
    for i, a in enumerate(sys.argv):
        if a == '--sdk' and i + 1 < len(sys.argv):
            return sys.argv[i + 1]
    env = os.environ.get('SDK_DIR')
    if env:
        return env
    # 默认：本脚本所在目录（tools/）的上一级 = 仓库根
    return os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

SDK = _sdk_dir()
# dump 目录（UE4SS 反射 nlohmann/ndjson 输出）。默认取环境变量 DUMP_DIR；
# 没有就退回 <仓库根>/../sdk1147；两者都不存在时本脚本仍可跑（跳过 dump 交叉确认）。
B = os.environ.get('DUMP_DIR') or os.path.join(os.path.dirname(SDK), 'sdk1147')
NAME = 'CndaunTlessSDK1147'

BIT = {
    0: 'Edit', 2: 'BlueprintVisible', 3: 'ExportObject', 4: 'BlueprintReadOnly', 5: 'Net',
    6: 'EditFixedSize', 9: 'ZeroConstructor', 11: 'DisableEditOnTemplate', 13: 'Transient',
    14: 'Config', 16: 'DisableEditOnInstance', 17: 'EditConst', 18: 'GlobalConfig',
    19: 'InstancedReference', 21: 'DuplicateTransient', 25: 'NoClear', 28: 'BlueprintAssignable',
    29: 'Deprecated', 30: 'IsPlainOldData', 31: 'RepSkip', 32: 'RepNotify', 33: 'Interp',
    34: 'NonTransactional', 36: 'NoDestructor', 39: 'ContainsInstancedReference',
    40: 'AssetRegistrySearchable', 42: 'AdvancedDisplay', 43: 'Protected',
    44: 'BlueprintCallable', 45: 'BlueprintAuthorityOnly', 46: 'TextExportTransient',
    47: 'NonPIEDuplicateTransient', 48: 'ExposeOnSpawn', 49: 'PersistentInstance',
    50: 'UObjectWrapper', 51: 'HasGetValueTypeHash', 52: 'NativeAccessSpecifierPublic',
    53: 'NativeAccessSpecifierProtected', 54: 'NativeAccessSpecifierPrivate', 55: 'SkipSerialization',
}


def decode(fl):
    names, unk = [], []
    for b in range(64):
        if fl & (1 << b):
            (names.append(BIT[b]) if b in BIT else unk.append(b))
    return names, unk


def build_dump_index():
    idx = {}
    files = sorted(glob.glob(os.path.join(B, '**', 'cls_*.ndjson'), recursive=True))
    for fp in files:
        try:
            if os.path.getsize(fp) == 0:
                continue
            with io.open(fp, encoding='utf-8', errors='replace') as f:
                for line in f:
                    if '"c":"' not in line:
                        continue
                    try:
                        o = json.loads(line)
                    except Exception:
                        continue
                    c = o.get('c')
                    if not c or not o.get('pp'):
                        continue
                    dst = idx.setdefault(c, {})
                    for p in o['pp']:
                        nm = p.get('n')
                        if nm is None:
                            continue
                        fl = p.get('fl')
                        if nm not in dst or (not dst[nm] and fl):
                            dst[nm] = fl
        except Exception:
            pass
    return idx, len(files)


RE_LINE = re.compile(r'^(?P<indent>\s*)(?P<body>.+?);\s*//\s*0x(?P<off>[0-9A-Fa-f]+)(?P<rest>.*)$')
RE_STRUCT = re.compile(r'^struct\s+(?P<n>\w+)\s*\{')
RE_MEMBER = re.compile(r'^(?P<t>.+?)\s+(?P<n>\w+)(?P<arr>\[[^\]]+\])?(?:\s*:\s*\d+)?$')
SAFE = re.compile(r'[^0-9A-Za-z_]')


def ident(s):
    if not s:
        return '_'
    s = SAFE.sub('_', s)
    if s[0].isdigit():
        s = '_' + s
    return s


def patch_dir(targets, do_write):
    """targets: {cls_short: {prop: (off, 'A, B, C')}} -> (files_hit, lines_patched, lines_skipped, misses)"""
    hit = patched = skipped = 0
    done = set()
    alias = {}  # (cls, ident 名) -> json 原名
    for c, pm in targets.items():
        for pn in pm:
            a = ident(pn)
            if a != pn:
                alias[(c, a)] = pn
    for fp in sorted(glob.glob(os.path.join(SDK, 'split', '*_classes.hpp'))):
        try:
            with io.open(fp, encoding='utf-8') as f:
                lines = f.read().split('\n')
        except Exception:
            continue
        cur = None
        changed = False
        for i, line in enumerate(lines):
            m = RE_STRUCT.match(line)
            if m:
                cur = m.group('n')
                continue
            if cur is None or cur not in targets:
                continue
            m = RE_LINE.match(line)
            if not m:
                continue
            body, off_s, rest = m.group('body'), m.group('off'), m.group('rest')
            mem = RE_MEMBER.match(body)
            if not mem:
                continue
            pname = mem.group('n')
            real = pname if pname in targets[cur] else alias.get((cur, pname))
            if not real:
                continue
            tinfo = targets[cur].get(real)
            off, flags = tinfo
            if int(off_s, 16) != off:
                continue
            if '(' in rest:
                skipped += 1
                continue
            lines[i] = '%s%s; // 0x%s%s (%s)' % (m.group('indent'), body, off_s.upper(), rest, flags)
            patched += 1
            done.add((cur, real))
            changed = True
        if changed:
            hit += 1
            if do_write:
                with io.open(fp, 'w', encoding='utf-8', newline='\n') as f:
                    f.write('\n'.join(lines))
    misses = [(c, pn, o) for c, pm in targets.items() for pn, (o, _f) in pm.items() if (c, pn) not in done]
    return hit, patched, skipped, misses


def main():
    do_write = '--apply' in sys.argv
    idx, nfiles = build_dump_index()
    print('dump index: %d classes from %d files' % (len(idx), nfiles), flush=True)

    jp = os.path.join(SDK, 'json', NAME + '.json')
    d = json.load(io.open(jp, encoding='utf-8'))
    classes = d['classes']

    targets = collections.defaultdict(dict)
    report = collections.Counter()
    preview = []
    for full, e in classes.items():
        short = full.rsplit('.', 1)[-1]
        dfm = idx.get(short)
        for p in e.get('pp') or []:
            if p.get('pf'):
                report['skip_have_pf'] += 1
                continue
            fl = None if not dfm else dfm.get(p['n'])
            if fl is None:
                report['skip_not_in_dump'] += 1
                continue
            if fl == 0:
                report['skip_fl_zero'] += 1
                continue
            names, unk = decode(fl)
            if unk:
                report['skip_unknown_bit'] += 1
                continue
            pf = ' | '.join('CPF_' + x for x in names)
            p['pf'] = pf
            targets[short][p['n']] = (p.get('o') or 0, ', '.join(names))
            report['filled'] += 1
            if len(preview) < 5:
                preview.append((short, p['n'], hex(fl), pf))

    print('json:', dict(report))
    for pv in preview:
        print('  PREVIEW', pv)

    if do_write:
        with io.open(jp, 'w', encoding='utf-8', newline='') as f:
            f.write(json.dumps(d, ensure_ascii=False, separators=(',', ':')))
        print('json written:', os.path.getsize(jp))

    hit, patched, skipped, misses = patch_dir(targets, do_write)
    print('hpp: files_hit=%d lines_patched=%d lines_skipped_has_annot=%d misses=%d'
          % (hit, patched, skipped, len(misses)))
    for m in misses[:10]:
        print('  MISS', m)

    rep = {
        'dump_classes': len(idx),
        'json': dict(report),
        'hpp': {'files_hit': hit, 'lines_patched': patched, 'lines_skipped': skipped,
                'misses': [{'cls': c, 'prop': pn, 'off': o} for c, pn, o in misses]},
        'applied': do_write,
    }
    rp = os.path.join(SDK, '_annot_report.json')
    if do_write:
        io.open(rp, 'w', encoding='utf-8').write(json.dumps(rep, ensure_ascii=False, indent=2))
        print('report:', rp)
    else:
        print('DRY-RUN (use --apply to write)')


if __name__ == '__main__':
    main()
