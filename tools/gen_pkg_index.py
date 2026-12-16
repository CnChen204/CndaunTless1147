# -*- coding: utf-8 -*-
"""从 split/*_classes.hpp + *_functions.hpp 生成 cls -> /Script/<pkg> 索引。"""
import io, os, re, json

SDK = os.environ.get('SDK_DIR') or os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SPLIT = os.path.join(SDK, 'split')
OUT = os.path.join(SDK, 'docs', 'CndaunTlessSDK1147_pkg_index.json')

PKG = re.compile(r'^//\s*Dauntless\s+1\.14\.7\s+.*?package\s+(\S+)')
CLS_FN = re.compile(r'^//\s*([A-Za-z0-9_]+)::([A-Za-z0-9_]+)\s+ps=')
CLS_DEF = re.compile(r'^struct\s+([A-Za-z0-9_]+)')
CLS_SUP = re.compile(r'super\s+([A-Za-z0-9_]+)')

cls2pkg, cls2sup = {}, {}
dup = 0
n_cls_hpp = n_fn_hpp = 0
for fn in sorted(os.listdir(SPLIT)):
    if not (fn.endswith('_classes.hpp') or fn.endswith('_functions.hpp')):
        continue
    pkg = None
    text = io.open(os.path.join(SPLIT, fn), encoding='utf-8', errors='replace').read()
    for line in text.splitlines():
        m = PKG.match(line.strip())
        if m:
            pkg = m.group(1)
            break
    if pkg is None:
        continue
    if fn.endswith('_classes.hpp'):
        n_cls_hpp += 1
        for line in text.splitlines():
            m = CLS_DEF.match(line)
            if not m:
                continue
            c = m.group(1); _ms = CLS_SUP.search(line); sup = _ms.group(1) if _ms else None
            if c in cls2pkg and cls2pkg[c] != pkg:
                dup += 1
                continue
            cls2pkg[c] = pkg
            if sup:
                cls2sup[c] = sup
    else:
        n_fn_hpp += 1
        for line in text.splitlines():
            m = CLS_FN.match(line.strip())
            if not m:
                continue
            c = m.group(1)
            if c not in cls2pkg:
                cls2pkg[c] = pkg

payload = {
    '_comment': 'cls -> UObject package. full path = <pkg>.<cls>:<fn>;  '
                'use with Runtime::Exec or StaticFindObject. Generated from split/ headers.',
    'count': len(cls2pkg),
    'with_super': len(cls2sup),
    'duplicates_skipped': dup,
    'sources': {'classes_hpp': n_cls_hpp, 'functions_hpp': n_fn_hpp},
    'cls_to_pkg': dict(sorted(cls2pkg.items())),
    'cls_to_super': dict(sorted(cls2sup.items())),
}
os.makedirs(os.path.dirname(OUT), exist_ok=True)
io.open(OUT, 'w', encoding='utf-8', newline='\n').write(json.dumps(payload, ensure_ascii=False, indent=1))
print('classes=%d (super=%d) packages=%d dup=%d  src: cls=%d fn=%d  -> %d B'
      % (len(cls2pkg), len(cls2sup), len(set(cls2pkg.values())), dup, n_cls_hpp, n_fn_hpp, os.path.getsize(OUT)))
for c in ('Actor', 'GameplayStatics', 'ArchonBuffableComponent', 'aoe_base_bp_C', 'BP_Sky_Sphere_C'):
    print('  %-26s %-46s super=%s' % (c, cls2pkg.get(c, '<missing>'), cls2sup.get(c, '-')))
