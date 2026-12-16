// Dauntless 1.14.7 — package leaderboard_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "leaderboard_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_leaderboard_bp_C_BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_0_OnSoloLeadersReceived__DelegateSignature(void* self, TArray<FLeaderboardSoloInfoEntry>& Leaders) {
    Params::leaderboard_bp_C_BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_0_OnSoloLeadersReceived__DelegateSignature p{};
    p.Leaders = Leaders;
    if (!Runtime::Exec(self, "leaderboard_bp_C", "BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_0_OnSoloLeadersReceived__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Leaders = p.Leaders;
}

void Call_leaderboard_bp_C_BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_1_OnTeamLeadersReceived__DelegateSignature(void* self, TArray<FLeaderboardTeamInfoEntry>& Leaders) {
    Params::leaderboard_bp_C_BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_1_OnTeamLeadersReceived__DelegateSignature p{};
    p.Leaders = Leaders;
    if (!Runtime::Exec(self, "leaderboard_bp_C", "BndEvt__ArchonLeaderboard_K2Node_ComponentBoundEvent_1_OnTeamLeadersReceived__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Leaders = p.Leaders;
}

void Call_leaderboard_bp_C_ExecuteUbergraph_leaderboard_bp(void* self, int32 EntryPoint) {
    Params::leaderboard_bp_C_ExecuteUbergraph_leaderboard_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "leaderboard_bp_C", "ExecuteUbergraph_leaderboard_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::leaderboard_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "leaderboard_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_bp_C_ClientWaitForSchedulerReady(void* self) {
    Runtime::Exec(self, "leaderboard_bp_C", "ClientWaitForSchedulerReady", nullptr, 0);
}

void Call_leaderboard_bp_C_InitializeLeaderboard(void* self) {
    Runtime::Exec(self, "leaderboard_bp_C", "InitializeLeaderboard", nullptr, 0);
}

void Call_leaderboard_bp_C_SetDummyData(void* self) {
    Runtime::Exec(self, "leaderboard_bp_C", "SetDummyData", nullptr, 0);
}

void Call_leaderboard_bp_C_UpdateBoard(void* self) {
    Runtime::Exec(self, "leaderboard_bp_C", "UpdateBoard", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
