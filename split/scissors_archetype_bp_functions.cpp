// Dauntless 1.14.7 — package scissors_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "scissors_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_scissors_archetype_bp_C_AuthOnBreakStageChanged_Event_0(void* self, struct monsterpart_bpc_C* PartChanged) {
    Params::scissors_archetype_bp_C_AuthOnBreakStageChanged_Event_0 p{};
    p.PartChanged = PartChanged;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "AuthOnBreakStageChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::scissors_archetype_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::scissors_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_ExecuteUbergraph_scissors_archetype_bp(void* self, int32 EntryPoint) {
    Params::scissors_archetype_bp_C_ExecuteUbergraph_scissors_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "ExecuteUbergraph_scissors_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::scissors_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_RefreshWingCount(void* self, struct monsterpart_bpc_C* BrokenPart) {
    Params::scissors_archetype_bp_C_RefreshWingCount p{};
    p.BrokenPart = BrokenPart;
    if (!Runtime::Exec(self, "scissors_archetype_bp_C", "RefreshWingCount", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_archetype_bp_C_ClientStartCloak(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "ClientStartCloak", nullptr, 0);
}

void Call_scissors_archetype_bp_C_ClientStopCloak(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "ClientStopCloak", nullptr, 0);
}

void Call_scissors_archetype_bp_C_OnRep_InAetherState(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "OnRep_InAetherState", nullptr, 0);
}

void Call_scissors_archetype_bp_C_PollAetherTimerEvent(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "PollAetherTimerEvent", nullptr, 0);
}

void Call_scissors_archetype_bp_C_PollAetherWingState(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "PollAetherWingState", nullptr, 0);
}

void Call_scissors_archetype_bp_C_SpawnVineCheck(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "SpawnVineCheck", nullptr, 0);
}

void Call_scissors_archetype_bp_C_StartCloak(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "StartCloak", nullptr, 0);
}

void Call_scissors_archetype_bp_C_StopCloak(void* self) {
    Runtime::Exec(self, "scissors_archetype_bp_C", "StopCloak", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
