// Dauntless 1.14.7 — package bugbear_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::bugbear_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::bugbear_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_ExecuteUbergraph_bugbear_archetype_bp(void* self, int32 EntryPoint) {
    Params::bugbear_archetype_bp_C_ExecuteUbergraph_bugbear_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "ExecuteUbergraph_bugbear_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_GetInCombatPlayers(void* self, TArray<ArchonCharacter*>& InCombatPlayers) {
    Params::bugbear_archetype_bp_C_GetInCombatPlayers p{};
    p.InCombatPlayers = InCombatPlayers;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "GetInCombatPlayers", &p, (unsigned)sizeof(p))) return;
    InCombatPlayers = p.InCombatPlayers;
}

void Call_bugbear_archetype_bp_C_OnDamageTaken_Event_0(void* self, float DamageAmount, struct Actor* DamageInstigator) {
    Params::bugbear_archetype_bp_C_OnDamageTaken_Event_0 p{};
    p.DamageAmount = DamageAmount;
    p.DamageInstigator = DamageInstigator;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "OnDamageTaken_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::bugbear_archetype_bp_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::bugbear_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "bugbear_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_archetype_bp_C_AuthCheckFinalForm(void* self) {
    Runtime::Exec(self, "bugbear_archetype_bp_C", "AuthCheckFinalForm", nullptr, 0);
}

void Call_bugbear_archetype_bp_C_SetupAIVars(void* self) {
    Runtime::Exec(self, "bugbear_archetype_bp_C", "SetupAIVars", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
