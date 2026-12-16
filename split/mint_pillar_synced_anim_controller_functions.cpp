// Dauntless 1.14.7 — package mint_pillar_synced_anim_controller 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_pillar_synced_anim_controller_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxSyncedAnimInstanceSelection Call_mint_pillar_synced_anim_controller_C_Authority_SelectAnimationBlueprint(void* self) {
    Params::mint_pillar_synced_anim_controller_C_Authority_SelectAnimationBlueprint p{};
    if (!Runtime::Exec(self, "mint_pillar_synced_anim_controller_C", "Authority_SelectAnimationBlueprint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_mint_pillar_synced_anim_controller_C_ExecuteUbergraph_mint_pillar_synced_anim_controller(void* self, int32 EntryPoint) {
    Params::mint_pillar_synced_anim_controller_C_ExecuteUbergraph_mint_pillar_synced_anim_controller p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_pillar_synced_anim_controller_C", "ExecuteUbergraph_mint_pillar_synced_anim_controller", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_synced_anim_controller_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::mint_pillar_synced_anim_controller_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "mint_pillar_synced_anim_controller_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_synced_anim_controller_C_Set_Pillar_Trigger_Volumes_Enabled(void* self, bool bEnabled) {
    Params::mint_pillar_synced_anim_controller_C_Set_Pillar_Trigger_Volumes_Enabled p{};
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "mint_pillar_synced_anim_controller_C", "Set Pillar Trigger Volumes Enabled", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_synced_anim_controller_C_TryGetSyncedPillarActor(void* self, struct mint_pillar_icicle_actor_bp_C*& PillarActor) {
    Params::mint_pillar_synced_anim_controller_C_TryGetSyncedPillarActor p{};
    p.PillarActor = PillarActor;
    if (!Runtime::Exec(self, "mint_pillar_synced_anim_controller_C", "TryGetSyncedPillarActor", &p, (unsigned)sizeof(p))) return;
    PillarActor = p.PillarActor;
}

} // namespace Call
} // namespace CndaunTless
