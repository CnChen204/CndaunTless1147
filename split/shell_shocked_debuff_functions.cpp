// Dauntless 1.14.7 — package shell_shocked_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shell_shocked_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shell_shocked_debuff_C_ExecuteUbergraph_shell_shocked_debuff(void* self, int32 EntryPoint) {
    Params::shell_shocked_debuff_C_ExecuteUbergraph_shell_shocked_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shell_shocked_debuff_C", "ExecuteUbergraph_shell_shocked_debuff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
