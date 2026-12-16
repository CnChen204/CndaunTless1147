// Dauntless 1.14.7 — package glit_enter_arena_synced_anim_action 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glit_enter_arena_synced_anim_action_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxAnimMontageSelection Call_glit_enter_arena_synced_anim_action_C_Authority_SelectMontage(void* self) {
    Params::glit_enter_arena_synced_anim_action_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "glit_enter_arena_synced_anim_action_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_glit_enter_arena_synced_anim_action_C_ExecuteUbergraph_glit_enter_arena_synced_anim_action(void* self, int32 EntryPoint) {
    Params::glit_enter_arena_synced_anim_action_C_ExecuteUbergraph_glit_enter_arena_synced_anim_action p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glit_enter_arena_synced_anim_action_C", "ExecuteUbergraph_glit_enter_arena_synced_anim_action", &p, (unsigned)sizeof(p))) return;
}

void Call_glit_enter_arena_synced_anim_action_C_OnVictimMontageBlendingOut(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::glit_enter_arena_synced_anim_action_C_OnVictimMontageBlendingOut p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "glit_enter_arena_synced_anim_action_C", "OnVictimMontageBlendingOut", &p, (unsigned)sizeof(p))) return;
}

void Call_glit_enter_arena_synced_anim_action_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::glit_enter_arena_synced_anim_action_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "glit_enter_arena_synced_anim_action_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

void Call_glit_enter_arena_synced_anim_action_C_Internal_OnFinished(void* self) {
    Runtime::Exec(self, "glit_enter_arena_synced_anim_action_C", "Internal_OnFinished", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
