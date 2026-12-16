// Dauntless 1.14.7 — package npc_priyani_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_priyani_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_priyani_bp_C_ExecuteUbergraph_npc_priyani_bp(void* self, int32 EntryPoint) {
    Params::npc_priyani_bp_C_ExecuteUbergraph_npc_priyani_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_priyani_bp_C", "ExecuteUbergraph_npc_priyani_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_priyani_bp_C_OnLoaded_C2DFCCE84E90A622CB4C5A93B91DC373(void* self, struct Object* Loaded) {
    Params::npc_priyani_bp_C_OnLoaded_C2DFCCE84E90A622CB4C5A93B91DC373 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_priyani_bp_C", "OnLoaded_C2DFCCE84E90A622CB4C5A93B91DC373", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
