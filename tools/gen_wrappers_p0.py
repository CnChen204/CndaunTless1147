# -*- coding: utf-8 -*-
"""P0: 给 split/ 里缺少 Call_* wrapper 的函数补强类型调用层。

数据来源：json/CndaunTlessSDK1147.json 每个函数 p[].fl 里的 UE 属性标志缩写
  P   = CPF_Parm（形参）
  O   = CPF_OutParm（引用/输出形参）
  R   = CPF_ReturnParm（返回值）
  C   = CPF_ConstParm（单独出现时是蓝图临时变量，如 Temp_delegate_Variable，不算形参）
形参/返回的类型与成员名取自 split/<pkg>_parameters.hpp 里已生成好的参数结构体，
保证与 static_assert(sizeof == ParmsSize) 的布局完全一致、必定可编译。

只追加，不修改已有 wrapper；幂等（重复运行不会重复生成）。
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

CPP_KEYWORDS = {
    'alignas', 'alignof', 'and', 'and_eq', 'asm', 'auto', 'bitand', 'bitor', 'bool', 'break',
    'case', 'catch', 'char', 'char16_t', 'char32_t', 'class', 'compl', 'const', 'constexpr',
    'const_cast', 'continue', 'decltype', 'default', 'delete', 'do', 'double', 'dynamic_cast',
    'else', 'enum', 'explicit', 'export', 'extern', 'false', 'float', 'for', 'friend', 'goto',
    'if', 'inline', 'int', 'long', 'mutable', 'namespace', 'new', 'noexcept', 'not', 'not_eq',
    'nullptr', 'operator', 'or', 'or_eq', 'private', 'protected', 'public', 'register',
    'reinterpret_cast', 'return', 'short', 'signed', 'sizeof', 'static', 'static_assert',
    'static_cast', 'struct', 'switch', 'template', 'this', 'thread_local', 'throw', 'true',
    'try', 'typedef', 'typeid', 'typename', 'union', 'unsigned', 'using', 'virtual', 'void',
    'volatile', 'wchar_t', 'while', 'xor', 'xor_eq',
    'self', 'p',
}


def ident(s):
    return re.sub(r'[^0-9A-Za-z_]', '_', s or '')


def sanitize(name, used):
    n = re.sub(r'[^0-9A-Za-z_]', '_', name or '')
    n = n.strip('_') or 'arg'
    if n[0].isdigit():
        n = '_' + n
    if n in CPP_KEYWORDS:
        n += '_v'
    base, i = n, 2
    while n in used:
        n = '%s_%d' % (base, i)
        i += 1
    used.add(n)
    return n


FN_HEAD = re.compile(
    r'^// Function\s+(?P<pkg>[^\s.]+)\.(?P<cls>\w+)\.(?P<fn>.+?)\s+\(ps\s+0x(?P<ps>[0-9A-Fa-f]+)\s*=\s*(?P<psd>\d+)')
STRUCT = re.compile(r'^struct\s+(\w+)\s+final\s*\{')
MEMBER = re.compile(r'^    (.+?)\s+(\w+);\s*//\s*0x([0-9A-Fa-f]+)\s')


def parse_param_file(path):
    """返回 [(struct_nm, pkg, cls, fn, ps, [(type, member, off, usable)])]"""
    out = []
    cur_head = None
    cur_struct = None
    members = None
    for raw in io.open(path, encoding='utf-8', errors='replace'):
        line = raw.rstrip('\n')
        m = FN_HEAD.match(line)
        if m:
            cur_head = (m.group('pkg'), m.group('cls'), m.group('fn'), int(m.group('psd')))
            continue
        m = STRUCT.match(line)
        if m and cur_head:
            cur_struct = m.group(1)
            members = []
            continue
        if cur_struct is not None:
            if line.startswith('};'):
                out.append((cur_struct, cur_head[0], cur_head[1], cur_head[2], cur_head[3], members))
                cur_struct = None
                members = None
                cur_head = None
                continue
            mm = MEMBER.match(line)
            if mm:
                typ, nm, off = mm.group(1).strip(), mm.group(2), int(mm.group(3), 16)
                usable = ('原类型' not in line) and ('[' not in typ or typ.endswith('*'))
                if not nm.startswith('_pad_'):
                    members.append((typ, nm, off, usable))
    return out


def main():
    data = json.load(io.open(JSON_PATH, encoding='utf-8'))
    classes = data['classes']

    # (cls, fcpp) -> f
    fidx = {}
    for full, e in classes.items():
        cs = full.split('.')[-1]
        for f in e.get('fn') or []:
            fidx.setdefault((cs, ident(f['n'])), f)

    files = sorted(f for f in os.listdir(SPLIT) if f.endswith('_parameters.hpp'))
    report = {'scan': 0, 'generated': 0, 'skip_have': 0, 'skip_nojson': 0, 'skip_noparm': 0,
              'skip_badtype': 0, 'skip_nomember': 0, 'skip_rettype': 0, 'new_cpp': 0,
              'packages_touched': 0}
    detail = []

    for pf in files:
        base = pf[:-len('_parameters.hpp')]
        hpp_path = os.path.join(SPLIT, base + '_functions.hpp')
        cpp_path = os.path.join(SPLIT, base + '_functions.cpp')
        hpp_txt = io.open(hpp_path, encoding='utf-8').read() if os.path.exists(hpp_path) else None
        cpp_txt = io.open(cpp_path, encoding='utf-8').read() if os.path.exists(cpp_path) else None
        if hpp_txt is None:
            continue
        have = set()
        if cpp_txt or hpp_txt:
            blob = (cpp_txt or '') + hpp_txt
            for m in re.finditer(r'\b(Call_\w+?)\s*\(void\* self', blob):
                have.add(m.group(1))

        decls, impls = [], []
        for (snm, pkg, cls, fn, ps, members) in parse_param_file(os.path.join(SPLIT, pf)):
            report['scan'] += 1
            call_nm = 'Call_' + snm
            if call_nm in have:
                report['skip_have'] += 1
                continue
            f = fidx.get((cls, ident(fn)))
            if not f:
                report['skip_nojson'] += 1
                continue
            if f.get('hpp_p'):
                report['skip_have'] += 1
                continue
            by_off = {mo: (mt, mm, mu) for (mt, mm, mo, mu) in members}
            props = f.get('p') or []
            parms = [p for p in props if 'P' in (p.get('fl') or '')]
            rets = [p for p in parms if 'R' in (p.get('fl') or '')]
            if not parms:
                report['skip_noparm'] += 1
                continue
            ret = rets[0] if rets else None
            args = [p for p in parms if p is not ret]

            bad = False
            ret_type = None
            if ret is not None:
                ent = by_off.get(ret.get('o'))
                if not ent or not ent[2]:
                    report['skip_rettype'] += 1
                    bad = True
                else:
                    ret_type = ent[0]
            if bad:
                continue

            ents = []
            for p in args:
                ent = by_off.get(p.get('o'))
                if not ent:
                    report['skip_nomember'] += 1
                    bad = True
                    break
                mt, mm, mu = ent
                if not mu:
                    report['skip_badtype'] += 1
                    bad = True
                    break
                ents.append((p, mt, mm))
            if bad:
                continue
            shadow = set()
            for _p, mt, _mm in ents:
                for inner in re.findall(r'<([^<>]*)>', mt):
                    for tok in re.findall(r'[A-Za-z_]\w*', inner):
                        shadow.add(tok)
            used = {'self'}
            sig_parts, body_parts, back_parts = [], [], []
            for p, mt, mm in ents:
                pn = sanitize(mm, used)
                if pn in shadow:
                    pn = sanitize(pn + '_p', used)
                fl = p.get('fl') or ''
                if 'O' in fl:
                    sig_parts.append('%s& %s' % (mt, pn))
                    body_parts.append('    p.%s = %s;' % (mm, pn))
                    back_parts.append('    %s = p.%s;' % (pn, mm))
                else:
                    sig_parts.append('%s %s' % (mt, pn))
                    body_parts.append('    p.%s = %s;' % (mm, pn))
            if bad:
                continue
            call_sig = '%s %s(void* self%s)' % (
                ret_type or 'void', call_nm,
                (', ' + ', '.join(sig_parts)) if sig_parts else '')
            real = f.get('real') or f['n']
            lines = ['', '// %s::%s  ps=0x%X 形参 %d%s [P0 由 CPF 标志补]' % (
                cls, f['n'], ps, len(args) + (1 if ret else 0), ' + 返回' if ret else '')]
            lines.append(call_sig + ';')
            decls.append('\n'.join(lines))

            body = ['%s {' % call_sig,
                    '    Params::%s p{};' % snm]
            body.extend(body_parts)
            body.append('    if (!Runtime::Exec(self, "%s", "%s", &p, (unsigned)sizeof(p))) return%s;'
                        % (cls, real, '' if ret_type is None else
                           (' ' + default_ret(ret_type))))
            body.extend(back_parts)
            if ret is not None:
                body.append('    return p.%s;' % by_off[ret.get('o')][1])
            body.append('}')
            impls.append('\n'.join(body))
            report['generated'] += 1

        if not decls:
            continue
        report['packages_touched'] += 1
        if not APPLY:
            continue

        # --- hpp: 追加到 namespace Call 末尾 ---
        if 'namespace Call {' in hpp_txt:
            anchor = '} // namespace Call'
            idx = hpp_txt.rfind(anchor)
            block = '\n'.join(decls) + '\n\n'
            hpp_txt = hpp_txt[:idx] + block + hpp_txt[idx:]
        else:
            anchor = '} // namespace Fn'
            idx = hpp_txt.rfind(anchor)
            block = ('\n\n// ---- 类型安全调用层：形参逐项按真类型传递，Runtime::Exec 负责 ProcessEvent ----'
                     '\nnamespace Call {\n' + '\n'.join(decls) + '\n\n} // namespace Call\n')
            hpp_txt = hpp_txt[:idx + len(anchor)] + block + hpp_txt[idx + len(anchor):]
        io.open(hpp_path, 'w', encoding='utf-8', newline='\n').write(hpp_txt)

        # --- cpp: 追加到 namespace Call 末尾，文件不存在则新建 ---
        body_block = '\n\n'.join(impls) + '\n\n'
        if cpp_txt is None:
            report['new_cpp'] += 1
            head = ('// Dauntless 1.14.7 — package %s 的函数调用层（P0 补充，见 gen_wrappers_p0.py）\n'
                    '#include "%s"\n#include "%s_functions.hpp"\n\n'
                    'namespace CndaunTless {\nnamespace Call {\n\n' % (base, RUNTIME_HPP, base))
            cpp_txt = head + body_block + '} // namespace Call\n} // namespace CndaunTless\n'
        else:
            idx = cpp_txt.rfind('} // namespace Call')
            if idx < 0:
                idx = len(cpp_txt)
            cpp_txt = cpp_txt[:idx] + body_block + cpp_txt[idx:]
        io.open(cpp_path, 'w', encoding='utf-8', newline='\n').write(cpp_txt)

    detail.append(report)
    print(json.dumps(report, ensure_ascii=False, indent=2))
    io.open(os.path.join(SDK, '_p0_report.json'), 'w', encoding='utf-8').write(
        json.dumps(report, ensure_ascii=False, indent=2))


def default_ret(t):
    t = t.strip()
    if t == 'void':
        return ''
    if t == 'bool':
        return 'false'
    if t.endswith('*'):
        return 'nullptr'
    return '{}'


if __name__ == '__main__':
    main()
