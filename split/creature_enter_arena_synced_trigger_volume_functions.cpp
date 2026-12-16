// Dauntless 1.14.7 — package creature_enter_arena_synced_trigger_volume 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "creature_enter_arena_synced_trigger_volume_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_creature_enter_arena_synced_trigger_volume_C_BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::creature_enter_arena_synced_trigger_volume_C_BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_trigger_volume_C", "BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_creature_enter_arena_synced_trigger_volume_C_ExecuteUbergraph_creature_enter_arena_synced_trigger_volume(void* self, int32 EntryPoint) {
    Params::creature_enter_arena_synced_trigger_volume_C_ExecuteUbergraph_creature_enter_arena_synced_trigger_volume p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_trigger_volume_C", "ExecuteUbergraph_creature_enter_arena_synced_trigger_volume", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_enter_arena_synced_trigger_volume_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::creature_enter_arena_synced_trigger_volume_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "creature_enter_arena_synced_trigger_volume_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_creature_enter_arena_synced_trigger_volume_C_ActivateTriggerVolume(void* self) {
    Runtime::Exec(self, "creature_enter_arena_synced_trigger_volume_C", "ActivateTriggerVolume", nullptr, 0);
}

void Call_creature_enter_arena_synced_trigger_volume_C_DeactivateTriggerVolume(void* self) {
    Runtime::Exec(self, "creature_enter_arena_synced_trigger_volume_C", "DeactivateTriggerVolume", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
