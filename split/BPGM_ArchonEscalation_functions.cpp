// Dauntless 1.14.7 — package BPGM_ArchonEscalation 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGM_ArchonEscalation_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPGM_ArchonEscalation_C_ExecuteUbergraph_BPGM_ArchonEscalation(void* self, int32 EntryPoint) {
    Params::BPGM_ArchonEscalation_C_ExecuteUbergraph_BPGM_ArchonEscalation p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "ExecuteUbergraph_BPGM_ArchonEscalation", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonEscalation_C_Get_Completion_Rewards(void* self, struct HuntSystemComponent* HuntSystem, struct ArchonPlayerController* Player, TArray<FGiveItemInfo>& HuntRewards) {
    Params::BPGM_ArchonEscalation_C_Get_Completion_Rewards p{};
    p.HuntSystem = HuntSystem;
    p.Player = Player;
    p.HuntRewards = HuntRewards;
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "Get Completion Rewards", &p, (unsigned)sizeof(p))) return;
    HuntRewards = p.HuntRewards;
}

float Call_BPGM_ArchonEscalation_C_GetGameModeCreatureXPScale(void* self) {
    Params::BPGM_ArchonEscalation_C_GetGameModeCreatureXPScale p{};
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "GetGameModeCreatureXPScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_BPGM_ArchonEscalation_C_GetHuntRewards(void* self, bool HuntSuccess, struct HuntSystemComponent* HuntSystem, FString MatchmakerHuntID, struct ArchonPlayerController* Player, TArray<FGiveItemInfo>& HuntRewards) {
    Params::BPGM_ArchonEscalation_C_GetHuntRewards p{};
    p.HuntSuccess = HuntSuccess;
    p.HuntSystem = HuntSystem;
    p.MatchmakerHuntID = MatchmakerHuntID;
    p.Player = Player;
    p.HuntRewards = HuntRewards;
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "GetHuntRewards", &p, (unsigned)sizeof(p))) return;
    HuntRewards = p.HuntRewards;
}

void Call_BPGM_ArchonEscalation_C_GetPerGameModeBehemothTuningOverrides(void* self, bool& UseOverrides, float& BaseHealthScaleOverride, float& BasePartHealthScaleOverride, float& PerPlayerCoreHealthScaleOverride, float& BasePartWoundHealthScaleOverride, float& PerPlayerWoundHealthScaleOverride, float& BaseStaggerScaleOverride, float& PerPlayerStaggerHealthScaleOverride) {
    Params::BPGM_ArchonEscalation_C_GetPerGameModeBehemothTuningOverrides p{};
    p.UseOverrides = UseOverrides;
    p.BaseHealthScaleOverride = BaseHealthScaleOverride;
    p.BasePartHealthScaleOverride = BasePartHealthScaleOverride;
    p.PerPlayerCoreHealthScaleOverride = PerPlayerCoreHealthScaleOverride;
    p.BasePartWoundHealthScaleOverride = BasePartWoundHealthScaleOverride;
    p.PerPlayerWoundHealthScaleOverride = PerPlayerWoundHealthScaleOverride;
    p.BaseStaggerScaleOverride = BaseStaggerScaleOverride;
    p.PerPlayerStaggerHealthScaleOverride = PerPlayerStaggerHealthScaleOverride;
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "GetPerGameModeBehemothTuningOverrides", &p, (unsigned)sizeof(p))) return;
    UseOverrides = p.UseOverrides;
    BaseHealthScaleOverride = p.BaseHealthScaleOverride;
    BasePartHealthScaleOverride = p.BasePartHealthScaleOverride;
    PerPlayerCoreHealthScaleOverride = p.PerPlayerCoreHealthScaleOverride;
    BasePartWoundHealthScaleOverride = p.BasePartWoundHealthScaleOverride;
    PerPlayerWoundHealthScaleOverride = p.PerPlayerWoundHealthScaleOverride;
    BaseStaggerScaleOverride = p.BaseStaggerScaleOverride;
    PerPlayerStaggerHealthScaleOverride = p.PerPlayerStaggerHealthScaleOverride;
}

void Call_BPGM_ArchonEscalation_C_UseNewHealthTuning(void* self, bool& UseNew) {
    Params::BPGM_ArchonEscalation_C_UseNewHealthTuning p{};
    p.UseNew = UseNew;
    if (!Runtime::Exec(self, "BPGM_ArchonEscalation_C", "UseNewHealthTuning", &p, (unsigned)sizeof(p))) return;
    UseNew = p.UseNew;
}

void Call_BPGM_ArchonEscalation_C_ReadyToStart(void* self) {
    Runtime::Exec(self, "BPGM_ArchonEscalation_C", "ReadyToStart", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
