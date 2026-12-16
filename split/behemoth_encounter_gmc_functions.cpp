// Dauntless 1.14.7 — package behemoth_encounter_gmc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_encounter_gmc_functions.hpp"

namespace CndaunTless {
namespace Call {

FGameModeContentScore Call_behemoth_encounter_gmc_C_CalculateScore(void* self, EGameModeContentResult Result) {
    Params::behemoth_encounter_gmc_C_CalculateScore p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "CalculateScore", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_behemoth_encounter_gmc_C_Debug_MultiShowScoreDetails(void* self, float TotalDangerAccrued, float Score) {
    Params::behemoth_encounter_gmc_C_Debug_MultiShowScoreDetails p{};
    p.TotalDangerAccrued = TotalDangerAccrued;
    p.Score = Score;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "Debug_MultiShowScoreDetails", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_ExecuteUbergraph_behemoth_encounter_gmc(void* self, int32 EntryPoint) {
    Params::behemoth_encounter_gmc_C_ExecuteUbergraph_behemoth_encounter_gmc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "ExecuteUbergraph_behemoth_encounter_gmc", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_GameContentComplete(void* self, EGameModeContentResult Result) {
    Params::behemoth_encounter_gmc_C_GameContentComplete p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "GameContentComplete", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_OnBehemothDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::behemoth_encounter_gmc_C_OnBehemothDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "OnBehemothDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_OnBehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::behemoth_encounter_gmc_C_OnBehemothStateChanged p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "OnBehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_SpawnBehemoth(void* self, FChosenEncounterContent Encounter, struct BP_PatrolCenterPoint_C* PatrolPoint) {
    Params::behemoth_encounter_gmc_C_SpawnBehemoth p{};
    p.Encounter = Encounter;
    p.PatrolPoint = PatrolPoint;
    if (!Runtime::Exec(self, "behemoth_encounter_gmc_C", "SpawnBehemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_encounter_gmc_C_CustomEvent_0(void* self) {
    Runtime::Exec(self, "behemoth_encounter_gmc_C", "CustomEvent_0", nullptr, 0);
}

void Call_behemoth_encounter_gmc_C_StartGameModeContent(void* self) {
    Runtime::Exec(self, "behemoth_encounter_gmc_C", "StartGameModeContent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
