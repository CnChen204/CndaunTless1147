// Dauntless 1.14.7 — package mint_pillar_icicle_actor_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_pillar_icicle_actor_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_pillar_icicle_actor_bp_C_ExecuteUbergraph_mint_pillar_icicle_actor_bp(void* self, int32 EntryPoint) {
    Params::mint_pillar_icicle_actor_bp_C_ExecuteUbergraph_mint_pillar_icicle_actor_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "ExecuteUbergraph_mint_pillar_icicle_actor_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_icicle_actor_bp_C_OnDiveBombTriggerVolumeBeginOverlap(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::mint_pillar_icicle_actor_bp_C_OnDiveBombTriggerVolumeBeginOverlap p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "OnDiveBombTriggerVolumeBeginOverlap", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_mint_pillar_icicle_actor_bp_C_OnDiveBombTriggerVolumeEndOverlap(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::mint_pillar_icicle_actor_bp_C_OnDiveBombTriggerVolumeEndOverlap p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "OnDiveBombTriggerVolumeEndOverlap", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_icicle_actor_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::mint_pillar_icicle_actor_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_icicle_actor_bp_C_SetAllTriggerVolumesEnabled(void* self, bool bEnabled) {
    Params::mint_pillar_icicle_actor_bp_C_SetAllTriggerVolumesEnabled p{};
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "SetAllTriggerVolumesEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_pillar_icicle_actor_bp_C_SetTriggerVolumesEnabled(void* self, TArray<ShapeComponent*>& TriggerVolumes, bool bEnabled) {
    Params::mint_pillar_icicle_actor_bp_C_SetTriggerVolumesEnabled p{};
    p.TriggerVolumes = TriggerVolumes;
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "mint_pillar_icicle_actor_bp_C", "SetTriggerVolumesEnabled", &p, (unsigned)sizeof(p))) return;
    TriggerVolumes = p.TriggerVolumes;
}

} // namespace Call
} // namespace CndaunTless
