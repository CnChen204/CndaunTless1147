// Dauntless 1.14.7 — package mixed_flier_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mixed_flier_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mixed_flier_archetype_bp_C_Client_Stop_Rage_VFX(void* self, bool From_Animation, float Deactivation_Delay) {
    Params::mixed_flier_archetype_bp_C_Client_Stop_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    p.Deactivation_Delay = Deactivation_Delay;
    if (!Runtime::Exec(self, "mixed_flier_archetype_bp_C", "Client Stop Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mixed_flier_archetype_bp_C_Event_Stop_Local_Rage_VFX(void* self, bool From_Animation) {
    Params::mixed_flier_archetype_bp_C_Event_Stop_Local_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    if (!Runtime::Exec(self, "mixed_flier_archetype_bp_C", "Event Stop Local Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_mixed_flier_archetype_bp_C_ExecuteUbergraph_mixed_flier_archetype_bp(void* self, int32 EntryPoint) {
    Params::mixed_flier_archetype_bp_C_ExecuteUbergraph_mixed_flier_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mixed_flier_archetype_bp_C", "ExecuteUbergraph_mixed_flier_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mixed_flier_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mixed_flier_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mixed_flier_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
