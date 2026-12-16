// Dauntless 1.14.7 — package npc_alchemist_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_alchemist_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_alchemist_bp_C_ExecuteUbergraph_npc_alchemist_bp(void* self, int32 EntryPoint) {
    Params::npc_alchemist_bp_C_ExecuteUbergraph_npc_alchemist_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_alchemist_bp_C", "ExecuteUbergraph_npc_alchemist_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
