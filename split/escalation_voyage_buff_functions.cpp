// Dauntless 1.14.7 — package escalation_voyage_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_voyage_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_voyage_buff_C_DealtDamage(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_voyage_buff_C_DealtDamage p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_voyage_buff_C", "DealtDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_buff_C_ExecuteUbergraph_escalation_voyage_buff(void* self, int32 EntryPoint) {
    Params::escalation_voyage_buff_C_ExecuteUbergraph_escalation_voyage_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_voyage_buff_C", "ExecuteUbergraph_escalation_voyage_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_buff_C_RoundEnd(void* self, EEscalationGameModeState NewState, EStateTransitionType StateTransitionType) {
    Params::escalation_voyage_buff_C_RoundEnd p{};
    p.NewState = NewState;
    p.StateTransitionType = StateTransitionType;
    if (!Runtime::Exec(self, "escalation_voyage_buff_C", "RoundEnd", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_buff_C_SpawnQueryFinished(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::escalation_voyage_buff_C_SpawnQueryFinished p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "escalation_voyage_buff_C", "SpawnQueryFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_buff_C_AddPlayerMaterialVFX(void* self) {
    Runtime::Exec(self, "escalation_voyage_buff_C", "AddPlayerMaterialVFX", nullptr, 0);
}

void Call_escalation_voyage_buff_C_RemovePlayerMaterialVFX(void* self) {
    Runtime::Exec(self, "escalation_voyage_buff_C", "RemovePlayerMaterialVFX", nullptr, 0);
}

void Call_escalation_voyage_buff_C_RemoveVFXMaterials(void* self) {
    Runtime::Exec(self, "escalation_voyage_buff_C", "RemoveVFXMaterials", nullptr, 0);
}

void Call_escalation_voyage_buff_C_VoyageEnd(void* self) {
    Runtime::Exec(self, "escalation_voyage_buff_C", "VoyageEnd", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
