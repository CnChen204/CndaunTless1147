// Dauntless 1.14.7 — package BPPC_Adventure_PlayerController 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPPC_Adventure_PlayerController_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPPC_Adventure_PlayerController_C_BehemothKilled(void* self, struct ArchonBehemoth* Behemoth) {
    Params::BPPC_Adventure_PlayerController_C_BehemothKilled p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "BehemothKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_BPPC_Adventure_PlayerController_C_ExecuteUbergraph_BPPC_Adventure_PlayerController(void* self, int32 EntryPoint) {
    Params::BPPC_Adventure_PlayerController_C_ExecuteUbergraph_BPPC_Adventure_PlayerController p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "ExecuteUbergraph_BPPC_Adventure_PlayerController", &p, (unsigned)sizeof(p))) return;
}

void Call_BPPC_Adventure_PlayerController_C_ExperienceGranted(void* self, FExperienceGrant& Grant) {
    Params::BPPC_Adventure_PlayerController_C_ExperienceGranted p{};
    p.Grant = Grant;
    if (!Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "ExperienceGranted", &p, (unsigned)sizeof(p))) return;
    Grant = p.Grant;
}

void Call_BPPC_Adventure_PlayerController_C_GrantHuntRewardsForBehemoth(void* self, struct ArchonBehemoth* Behemoth) {
    Params::BPPC_Adventure_PlayerController_C_GrantHuntRewardsForBehemoth p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "GrantHuntRewardsForBehemoth", &p, (unsigned)sizeof(p))) return;
}

bool Call_BPPC_Adventure_PlayerController_C_HasFinishedLoading(void* self) {
    Params::BPPC_Adventure_PlayerController_C_HasFinishedLoading p{};
    if (!Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "HasFinishedLoading", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BPPC_Adventure_PlayerController_C_OnArrivalServerComplete(void* self) {
    Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "OnArrivalServerComplete", nullptr, 0);
}

void Call_BPPC_Adventure_PlayerController_C_Trigger_Player_HUD_Ready(void* self) {
    Runtime::Exec(self, "BPPC_Adventure_PlayerController_C", "Trigger Player HUD Ready", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
