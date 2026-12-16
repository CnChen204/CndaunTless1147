// Dauntless 1.14.7 — package terramane_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "terramane_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_terramane_normal_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::terramane_normal_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::terramane_normal_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_ExecuteUbergraph_terramane_normal_bp(void* self, int32 EntryPoint) {
    Params::terramane_normal_bp_C_ExecuteUbergraph_terramane_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "ExecuteUbergraph_terramane_normal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_MultiSpawnTelegraphVFX(void* self, FVector Location) {
    Params::terramane_normal_bp_C_MultiSpawnTelegraphVFX p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "MultiSpawnTelegraphVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_OnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::terramane_normal_bp_C_OnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "OnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::terramane_normal_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "terramane_normal_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_terramane_normal_bp_C_AddLocationsToProjectileArray(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "AddLocationsToProjectileArray", nullptr, 0);
}

void Call_terramane_normal_bp_C_CameraRumble(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "CameraRumble", nullptr, 0);
}

void Call_terramane_normal_bp_C_DelayRockrainProjectileVFX(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "DelayRockrainProjectileVFX", nullptr, 0);
}

void Call_terramane_normal_bp_C_FadeInDecal(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "FadeInDecal", nullptr, 0);
}

void Call_terramane_normal_bp_C_RemoveVFX(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "RemoveVFX", nullptr, 0);
}

void Call_terramane_normal_bp_C_SpawnEndAoE(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "SpawnEndAoE", nullptr, 0);
}

void Call_terramane_normal_bp_C_SpawnRockTeleraph(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "SpawnRockTeleraph", nullptr, 0);
}

void Call_terramane_normal_bp_C_SpawnRockrainProjectileVFX(void* self) {
    Runtime::Exec(self, "terramane_normal_bp_C", "SpawnRockrainProjectileVFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
