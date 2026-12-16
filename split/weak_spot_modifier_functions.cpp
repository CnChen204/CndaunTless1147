// Dauntless 1.14.7 — package weak_spot_modifier 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "weak_spot_modifier_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_weak_spot_modifier_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::weak_spot_modifier_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_modifier_C_ExecuteUbergraph_weak_spot_modifier(void* self, int32 EntryPoint) {
    Params::weak_spot_modifier_C_ExecuteUbergraph_weak_spot_modifier p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "ExecuteUbergraph_weak_spot_modifier", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_modifier_C_FilterMonsterPartArray(void* self, TArray<MonsterPartComponent*>& MonsterParts, TArray<MonsterPartComponent*>& ValidMonsterParts) {
    Params::weak_spot_modifier_C_FilterMonsterPartArray p{};
    p.MonsterParts = MonsterParts;
    p.ValidMonsterParts = ValidMonsterParts;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "FilterMonsterPartArray", &p, (unsigned)sizeof(p))) return;
    MonsterParts = p.MonsterParts;
    ValidMonsterParts = p.ValidMonsterParts;
}

void Call_weak_spot_modifier_C_Multi_ShowDebug(void* self, FVector SpawnPoint, struct MonsterPartComponent* TargetMonsterPart) {
    Params::weak_spot_modifier_C_Multi_ShowDebug p{};
    p.SpawnPoint = SpawnPoint;
    p.TargetMonsterPart = TargetMonsterPart;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "Multi_ShowDebug", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_modifier_C_OnQueryFinishedEvent_Event_0(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::weak_spot_modifier_C_OnQueryFinishedEvent_Event_0 p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "OnQueryFinishedEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_modifier_C_PartDamaged_Event_0(void* self, FHitResult HitResult, struct Actor* Instigator, float CoreDamageDealt, float partDamageDealt) {
    Params::weak_spot_modifier_C_PartDamaged_Event_0 p{};
    p.HitResult = HitResult;
    p.Instigator = Instigator;
    p.CoreDamageDealt = CoreDamageDealt;
    p.partDamageDealt = partDamageDealt;
    if (!Runtime::Exec(self, "weak_spot_modifier_C", "PartDamaged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_weak_spot_modifier_C_ActivateEffect(void* self) {
    Runtime::Exec(self, "weak_spot_modifier_C", "ActivateEffect", nullptr, 0);
}

void Call_weak_spot_modifier_C_ApplyBuff(void* self) {
    Runtime::Exec(self, "weak_spot_modifier_C", "ApplyBuff", nullptr, 0);
}

void Call_weak_spot_modifier_C_Multi_OnBuffEnd(void* self) {
    Runtime::Exec(self, "weak_spot_modifier_C", "Multi_OnBuffEnd", nullptr, 0);
}

void Call_weak_spot_modifier_C_MulticastBreakWeakspot(void* self) {
    Runtime::Exec(self, "weak_spot_modifier_C", "MulticastBreakWeakspot", nullptr, 0);
}

void Call_weak_spot_modifier_C_RemoveBuff(void* self) {
    Runtime::Exec(self, "weak_spot_modifier_C", "RemoveBuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
