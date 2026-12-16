// Dauntless 1.14.7 — package randall_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::randall_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "randall_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::randall_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "randall_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_archetype_bp_C_ExecuteUbergraph_randall_archetype_bp(void* self, int32 EntryPoint) {
    Params::randall_archetype_bp_C_ExecuteUbergraph_randall_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_archetype_bp_C", "ExecuteUbergraph_randall_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_archetype_bp_C_FoundPortalLoc(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::randall_archetype_bp_C_FoundPortalLoc p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "randall_archetype_bp_C", "FoundPortalLoc", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_archetype_bp_C_tailBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::randall_archetype_bp_C_tailBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "randall_archetype_bp_C", "tailBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_archetype_bp_C_AuthPlayerTeleport(void* self) {
    Runtime::Exec(self, "randall_archetype_bp_C", "AuthPlayerTeleport", nullptr, 0);
}

void Call_randall_archetype_bp_C_Call_Auth_Player_Teleport(void* self) {
    Runtime::Exec(self, "randall_archetype_bp_C", "Call Auth Player Teleport", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
