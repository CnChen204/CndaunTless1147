// Dauntless 1.14.7 — package base_ai_state_manager_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_ai_state_manager_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_ai_state_manager_bpc_C_ExecuteUbergraph_base_ai_state_manager_bpc(void* self, int32 EntryPoint) {
    Params::base_ai_state_manager_bpc_C_ExecuteUbergraph_base_ai_state_manager_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_ai_state_manager_bpc_C", "ExecuteUbergraph_base_ai_state_manager_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_base_ai_state_manager_bpc_C_OnHitReactionBpc_StartStagger(void* self, struct Actor* Instigator, FGameplayTagContainer Instigator_Tags, float Magnitude) {
    Params::base_ai_state_manager_bpc_C_OnHitReactionBpc_StartStagger p{};
    p.Instigator = Instigator;
    p.Instigator_Tags = Instigator_Tags;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "base_ai_state_manager_bpc_C", "OnHitReactionBpc_StartStagger", &p, (unsigned)sizeof(p))) return;
}

void Call_base_ai_state_manager_bpc_C_ReceivedOnEnterStaggerState(void* self, FArchonAiStaggerStateData& InStaggerStateData) {
    Params::base_ai_state_manager_bpc_C_ReceivedOnEnterStaggerState p{};
    p.InStaggerStateData = InStaggerStateData;
    if (!Runtime::Exec(self, "base_ai_state_manager_bpc_C", "ReceivedOnEnterStaggerState", &p, (unsigned)sizeof(p))) return;
    InStaggerStateData = p.InStaggerStateData;
}

} // namespace Call
} // namespace CndaunTless
