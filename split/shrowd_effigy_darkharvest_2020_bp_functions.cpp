// Dauntless 1.14.7 — package shrowd_effigy_darkharvest_2020_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shrowd_effigy_darkharvest_2020_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shrowd_effigy_darkharvest_2020_bp_C_ExecuteUbergraph_shrowd_effigy_darkharvest_2020_bp(void* self, int32 EntryPoint) {
    Params::shrowd_effigy_darkharvest_2020_bp_C_ExecuteUbergraph_shrowd_effigy_darkharvest_2020_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "ExecuteUbergraph_shrowd_effigy_darkharvest_2020_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::shrowd_effigy_darkharvest_2020_bp_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::shrowd_effigy_darkharvest_2020_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_SpawnTrick(void* self, FTransform SpawnTransform) {
    Params::shrowd_effigy_darkharvest_2020_bp_C_SpawnTrick p{};
    p.SpawnTransform = SpawnTransform;
    if (!Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "SpawnTrick", &p, (unsigned)sizeof(p))) return;
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_TrickOrTreatMessage(void* self, FText Test) {
    Params::shrowd_effigy_darkharvest_2020_bp_C_TrickOrTreatMessage p{};
    p.Test = Test;
    if (!Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "TrickOrTreatMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_AuthOnKilled(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "AuthOnKilled", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_AuthOnRespawn(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "AuthOnRespawn", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_ClearRespawnTimerHandle(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "ClearRespawnTimerHandle", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_ClearShakeTimerHandle(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "ClearShakeTimerHandle", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_GiveTreat(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "GiveTreat", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_MulticastOnActorPlacedAtRandomLocation(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "MulticastOnActorPlacedAtRandomLocation", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_MulticastOnShakeLoopStopped(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "MulticastOnShakeLoopStopped", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_OnRespawnTimerFinished(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "OnRespawnTimerFinished", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_Shake(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "Shake", nullptr, 0);
}

void Call_shrowd_effigy_darkharvest_2020_bp_C_StopShakeLoop(void* self) {
    Runtime::Exec(self, "shrowd_effigy_darkharvest_2020_bp_C", "StopShakeLoop", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
