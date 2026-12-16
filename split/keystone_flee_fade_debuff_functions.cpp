// Dauntless 1.14.7 — package keystone_flee_fade_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "keystone_flee_fade_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_keystone_flee_fade_debuff_C_ExecuteUbergraph_keystone_flee_fade_debuff(void* self, int32 EntryPoint) {
    Params::keystone_flee_fade_debuff_C_ExecuteUbergraph_keystone_flee_fade_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "keystone_flee_fade_debuff_C", "ExecuteUbergraph_keystone_flee_fade_debuff", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
