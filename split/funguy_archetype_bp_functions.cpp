// Dauntless 1.14.7 — package funguy_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_archetype_bp_C_AuthChangeMushroomMaterial(void* self, struct monsterpart_bpc_C* part) {
    Params::funguy_archetype_bp_C_AuthChangeMushroomMaterial p{};
    p.part = part;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "AuthChangeMushroomMaterial", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_AuthOnStateChanged_Event_0(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> What_Happened) {
    Params::funguy_archetype_bp_C_AuthOnStateChanged_Event_0 p{};
    p.State = State;
    p.What_Happened = What_Happened;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "AuthOnStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_AuthSetShieldActive(void* self, bool ShieldActive, bool TemporarySmallShield) {
    Params::funguy_archetype_bp_C_AuthSetShieldActive p{};
    p.ShieldActive = ShieldActive;
    p.TemporarySmallShield = TemporarySmallShield;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "AuthSetShieldActive", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::funguy_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_ExecuteUbergraph_funguy_archetype_bp(void* self, int32 EntryPoint) {
    Params::funguy_archetype_bp_C_ExecuteUbergraph_funguy_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "ExecuteUbergraph_funguy_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_GetLifestealMultiplier(void* self, float& Multiplier) {
    Params::funguy_archetype_bp_C_GetLifestealMultiplier p{};
    p.Multiplier = Multiplier;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "GetLifestealMultiplier", &p, (unsigned)sizeof(p))) return;
    Multiplier = p.Multiplier;
}

void Call_funguy_archetype_bp_C_GetStaggerLookupTable(void* self, struct stagger_lookup_table_C*& StaggerLookupTable) {
    Params::funguy_archetype_bp_C_GetStaggerLookupTable p{};
    p.StaggerLookupTable = StaggerLookupTable;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "GetStaggerLookupTable", &p, (unsigned)sizeof(p))) return;
    StaggerLookupTable = p.StaggerLookupTable;
}

void Call_funguy_archetype_bp_C_MulticastAetherLocked(void* self, bool On) {
    Params::funguy_archetype_bp_C_MulticastAetherLocked p{};
    p.On_ = On;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "MulticastAetherLocked", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_MulticastDestroyVine(void* self, FName CustomStateName) {
    Params::funguy_archetype_bp_C_MulticastDestroyVine p{};
    p.CustomStateName = CustomStateName;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "MulticastDestroyVine", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_MulticastMushroomBreak(void* self, struct monsterpart_bpc_C* BrokenMushroomPart) {
    Params::funguy_archetype_bp_C_MulticastMushroomBreak p{};
    p.BrokenMushroomPart = BrokenMushroomPart;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "MulticastMushroomBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_OnStageChangedByBreak_Event_0(void* self, struct monsterpart_bpc_C* part) {
    Params::funguy_archetype_bp_C_OnStageChangedByBreak_Event_0 p{};
    p.part = part;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "OnStageChangedByBreak_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::funguy_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_ReceivedDamage(void* self, float DamageReceived, struct Controller* DamageInstigator, struct Actor* DamageCauser, FArchonAbilityDamageEvent& DamageInfo) {
    Params::funguy_archetype_bp_C_ReceivedDamage p{};
    p.DamageReceived = DamageReceived;
    p.DamageInstigator = DamageInstigator;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "ReceivedDamage", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_funguy_archetype_bp_C_RecordHealing(void* self, float HealAmount) {
    Params::funguy_archetype_bp_C_RecordHealing p{};
    p.HealAmount = HealAmount;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "RecordHealing", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_SetRootWallVisibility(void* self, bool Visibility) {
    Params::funguy_archetype_bp_C_SetRootWallVisibility p{};
    p.Visibility = Visibility;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "SetRootWallVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_TickAetherHeal(void* self, float DeltaTime) {
    Params::funguy_archetype_bp_C_TickAetherHeal p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "funguy_archetype_bp_C", "TickAetherHeal", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_archetype_bp_C_HealVines(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "HealVines", nullptr, 0);
}

void Call_funguy_archetype_bp_C_MulticastAetherHealVFX(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "MulticastAetherHealVFX", nullptr, 0);
}

void Call_funguy_archetype_bp_C_OnReadyToPlayCombatEnter__DelegateSignature(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "OnReadyToPlayCombatEnter__DelegateSignature", nullptr, 0);
}

void Call_funguy_archetype_bp_C_OnRep_ReadyForCombat(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "OnRep_ReadyForCombat", nullptr, 0);
}

void Call_funguy_archetype_bp_C_ReadyToPlayCombatEnter(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "ReadyToPlayCombatEnter", nullptr, 0);
}

void Call_funguy_archetype_bp_C_StartAetherHealingState(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "StartAetherHealingState", nullptr, 0);
}

void Call_funguy_archetype_bp_C_StartCombatEnter(void* self) {
    Runtime::Exec(self, "funguy_archetype_bp_C", "StartCombatEnter", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
