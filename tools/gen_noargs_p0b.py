# -*- coding: utf-8 -*-
"""P0b: 给 ps==0 的 BlueprintCallable 函数补齐"无参调用" wrapper。

背景：json 里 3,097 个 BlueprintCallable 函数 ParmsSize 真为 0（dump 的 p[] 空、
jmap 的 properties_size 也空；其中 1,777 个在 1.1.47 hpp 里能查到 `void Fn()`
且 `UE_BEGIN_SCRIPT_FUNCTION_BODY(..., 0)`，见 probe_noargs.py 的 hpp_noargs 统计，
另外 1,320 个 hpp 未收录、按双源空判定为无参，标注为"无参假设"）。

它们此前无法被 SDK 调到，原因不是数据缺失，而是 runtime.hpp 的 Exec 拒绝
ps == 0 / parms == nullptr。本轮已放宽 Exec（ps==0 时传哑指针），这里再补
`void Call_<cls>_<fn>(void* self)` 声明与实现。

只追加，不改已有 wrapper；幂等。
"""
import io
import json
import os
import re
import sys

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
SPLIT = os.path.join(SDK, 'split')
JSON_PATH = os.path.join(SDK, 'json', 'CndaunTlessSDK1147.json')
RUNTIME_HPP = 'CndaunTlessSDK1147_runtime.hpp'
APPLY = '--apply' in sys.argv


def ident(s):
    return re.sub(r'[^0-9A-Za-z_]', '_', s or '')


def main():
    data = json.load(io.open(JSON_PATH, encoding='utf-8'))
    groups = {}
    report = {'scan': 0, 'generated': 0, 'skip_have': 0, 'skip_nofile': 0,
              'confirmed': 0, 'assumed': 0, 'new_cpp': 0, 'packages_touched': 0}

    for full, e in data['classes'].items():
        cls = e['c']
        for f in e.get('fn') or []:
            if (f.get('ps') or 0) or 'BlueprintCallable' not in (f.get('fl') or ''):
                continue
            report['scan'] += 1
            base = full.rsplit('.', 1)[0].rsplit('/', 1)[-1]
            groups.setdefault(base, []).append((cls, f))

    for base, items in groups.items():
        hpp_path = os.path.join(SPLIT, base + '_functions.hpp')
        cpp_path = os.path.join(SPLIT, base + '_functions.cpp')
        if not os.path.exists(hpp_path):
            report['skip_nofile'] += len(items)
            continue
        hpp_txt = io.open(hpp_path, encoding='utf-8').read()
        cpp_txt = io.open(cpp_path, encoding='utf-8').read() if os.path.exists(cpp_path) else None
        blob = (cpp_txt or '') + hpp_txt
        have = set(re.findall(r'\b(Call_\w+?)\s*\(void\* self', blob))

        decls, impls = [], []
        for cls, f in items:
            marker = '// %s::%s  ps=0 无参 [' % (cls, f['n'])
            if marker in hpp_txt:
                report['skip_have'] += 1
                continue
            call_nm = 'Call_' + ident(cls) + '_' + ident(f['n'])
            while call_nm in have:
                call_nm += '_2'
            have.add(call_nm)
            real = f.get('real') or f['n']
            confirmed = bool(f.get('real'))
            tag = 'P0b 无参（hpp 已确认）' if confirmed else 'P0b 无参假设（双源无参数记录）'
            report['confirmed' if confirmed else 'assumed'] += 1
            decls.append('// %s::%s  ps=0 无参 [%s]\nvoid %s(void* self);' % (cls, f['n'], tag, call_nm))
            impls.append('void %s(void* self) {\n    Runtime::Exec(self, "%s", "%s", nullptr, 0);\n}'
                         % (call_nm, cls, real))
            report['generated'] += 1

        if not decls:
            continue
        report['packages_touched'] += 1
        if not APPLY:
            continue

        if 'namespace Call {' in hpp_txt:
            idx = hpp_txt.rfind('} // namespace Call')
            hpp_txt = hpp_txt[:idx] + '\n'.join(decls) + '\n\n' + hpp_txt[idx:]
        else:
            anchor = '} // namespace Fn'
            idx = hpp_txt.rfind(anchor)
            block = ('\n\n// ---- 类型安全调用层：形参逐项按真类型传递，Runtime::Exec 负责 ProcessEvent ----'
                     '\nnamespace Call {\n' + '\n'.join(decls) + '\n\n} // namespace Call\n')
            hpp_txt = hpp_txt[:idx + len(anchor)] + block + hpp_txt[idx + len(anchor):]
        io.open(hpp_path, 'w', encoding='utf-8', newline='\n').write(hpp_txt)

        body_block = '\n\n'.join(impls) + '\n\n'
        if cpp_txt is None:
            report['new_cpp'] += 1
            head = ('// Dauntless 1.14.7 — package %s 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）\n'
                    '#include "%s"\n#include "%s_functions.hpp"\n\n'
                    'namespace CndaunTless {\nnamespace Call {\n\n' % (base, RUNTIME_HPP, base))
            cpp_txt = head + body_block + '} // namespace Call\n} // namespace CndaunTless\n'
        else:
            idx = cpp_txt.rfind('} // namespace Call')
            if idx < 0:
                idx = len(cpp_txt)
            cpp_txt = cpp_txt[:idx] + body_block + cpp_txt[idx:]
        io.open(cpp_path, 'w', encoding='utf-8', newline='\n').write(cpp_txt)

    print(json.dumps(report, ensure_ascii=False, indent=2))
    io.open(os.path.join(SDK, '_p0b_report.json'), 'w', encoding='utf-8').write(
        json.dumps(report, ensure_ascii=False, indent=2))


if __name__ == '__main__':
    main()
