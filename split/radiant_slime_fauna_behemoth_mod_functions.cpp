// Dauntless 1.14.7 — package radiant_slime_fauna_behemoth_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_slime_fauna_behemoth_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_slime_fauna_behemoth_mod_C_AuthOnPreKilled(void* self, struct Actor* Killer, FGameplayTagContainer DamageEventTags) {
    Params::radiant_slime_fauna_behemoth_mod_C_AuthOnPreKilled p{};
    p.Killer = Killer;
    p.DamageEventTags = DamageEventTags;
    if (!Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "AuthOnPreKilled", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_slime_fauna_behemoth_mod_C_ExecuteUbergraph_radiant_slime_fauna_behemoth_mod(void* self, int32 EntryPoint) {
    Params::radiant_slime_fauna_behemoth_mod_C_ExecuteUbergraph_radiant_slime_fauna_behemoth_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "ExecuteUbergraph_radiant_slime_fauna_behemoth_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_slime_fauna_behemoth_mod_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::radiant_slime_fauna_behemoth_mod_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_slime_fauna_behemoth_mod_C_RoundFinished(void* self, struct GameModeContent* GameModeContent, EGameModeContentResult Result, FGameModeContentScore& Score, float ContentDuration) {
    Params::radiant_slime_fauna_behemoth_mod_C_RoundFinished p{};
    p.GameModeContent_ = GameModeContent;
    p.Result = Result;
    p.Score = Score;
    p.ContentDuration = ContentDuration;
    if (!Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "RoundFinished", &p, (unsigned)sizeof(p))) return;
    Score = p.Score;
}

void Call_radiant_slime_fauna_behemoth_mod_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "ActivateEffect", nullptr, 0);
}

void Call_radiant_slime_fauna_behemoth_mod_C_CheckEscalation(void* self) {
    Runtime::Exec(self, "radiant_slime_fauna_behemoth_mod_C", "CheckEscalation", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
