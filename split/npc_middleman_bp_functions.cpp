// Dauntless 1.14.7 — package npc_middleman_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "npc_middleman_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_npc_middleman_bp_C_ExecuteUbergraph_npc_middleman_bp(void* self, int32 EntryPoint) {
    Params::npc_middleman_bp_C_ExecuteUbergraph_npc_middleman_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "npc_middleman_bp_C", "ExecuteUbergraph_npc_middleman_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_npc_middleman_bp_C_OnLoaded_E8AA65644CA8472AAD23708C5CC7FD6C(void* self, struct UClass* Loaded) {
    Params::npc_middleman_bp_C_OnLoaded_E8AA65644CA8472AAD23708C5CC7FD6C p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "npc_middleman_bp_C", "OnLoaded_E8AA65644CA8472AAD23708C5CC7FD6C", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
