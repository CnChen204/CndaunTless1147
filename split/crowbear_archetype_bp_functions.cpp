// Dauntless 1.14.7 — package crowbear_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::crowbear_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_0_OnParticipantStateChanged__DelegateSignature(void* self, struct EncounterParticipantComponent* Participant) {
    Params::crowbear_archetype_bp_C_BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_0_OnParticipantStateChanged__DelegateSignature p{};
    p.Participant = Participant;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_0_OnParticipantStateChanged__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_1_OnParticipantStateChanged__DelegateSignature(void* self, struct EncounterParticipantComponent* Participant) {
    Params::crowbear_archetype_bp_C_BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_1_OnParticipantStateChanged__DelegateSignature p{};
    p.Participant = Participant;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "BndEvt__EncounterThreatComponent_K2Node_ComponentBoundEvent_1_OnParticipantStateChanged__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::crowbear_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_CanAcquireTarget(void* self, bool& CanAcquireTarget) {
    Params::crowbear_archetype_bp_C_CanAcquireTarget p{};
    p.CanAcquireTarget = CanAcquireTarget;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "CanAcquireTarget", &p, (unsigned)sizeof(p))) return;
    CanAcquireTarget = p.CanAcquireTarget;
}

void Call_crowbear_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::crowbear_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_crowbear_archetype_bp_C_ExecuteUbergraph_crowbear_archetype_bp(void* self, int32 EntryPoint) {
    Params::crowbear_archetype_bp_C_ExecuteUbergraph_crowbear_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "ExecuteUbergraph_crowbear_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_MultiToggleThirdEye(void* self, TEnumAsByte<Emb_crowbear_thirdeye_state> State) {
    Params::crowbear_archetype_bp_C_MultiToggleThirdEye p{};
    p.State = State;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "MultiToggleThirdEye", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_OnLoaded_3F801308485AF74FC37093803CBDD82E(void* self, struct Object* Loaded) {
    Params::crowbear_archetype_bp_C_OnLoaded_3F801308485AF74FC37093803CBDD82E p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "OnLoaded_3F801308485AF74FC37093803CBDD82E", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::crowbear_archetype_bp_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::crowbear_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "crowbear_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_archetype_bp_C_AuthEndNearsightAndCorruption(void* self) {
    Runtime::Exec(self, "crowbear_archetype_bp_C", "AuthEndNearsightAndCorruption", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
