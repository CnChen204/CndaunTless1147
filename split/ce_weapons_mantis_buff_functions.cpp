// Dauntless 1.14.7 — package ce_weapons_mantis_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ce_weapons_mantis_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ce_weapons_mantis_buff_C_ExecuteUbergraph_ce_weapons_mantis_buff(void* self, int32 EntryPoint) {
    Params::ce_weapons_mantis_buff_C_ExecuteUbergraph_ce_weapons_mantis_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "ExecuteUbergraph_ce_weapons_mantis_buff", &p, (unsigned)sizeof(p))) return;
}

int32 Call_ce_weapons_mantis_buff_C_GetMagnitude(void* self) {
    Params::ce_weapons_mantis_buff_C_GetMagnitude p{};
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "GetMagnitude", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ce_weapons_mantis_buff_C_GetWeaponType(void* self, float& EquippedWeaponType) {
    Params::ce_weapons_mantis_buff_C_GetWeaponType p{};
    p.EquippedWeaponType = EquippedWeaponType;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "GetWeaponType", &p, (unsigned)sizeof(p))) return;
    EquippedWeaponType = p.EquippedWeaponType;
}

void Call_ce_weapons_mantis_buff_C_OnAoEExpired(void* self, struct Actor* DestroyedActor) {
    Params::ce_weapons_mantis_buff_C_OnAoEExpired p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "OnAoEExpired", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_buff_C_OnComboMove(void* self, FString moveName, struct AnimMontage* AnimMontage) {
    Params::ce_weapons_mantis_buff_C_OnComboMove p{};
    p.moveName = moveName;
    p.AnimMontage_ = AnimMontage;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "OnComboMove", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_buff_C_OnDamageWindowOpen(void* self, struct AnimSequenceBase* Montage, float WindowStart, float WindowEnd) {
    Params::ce_weapons_mantis_buff_C_OnDamageWindowOpen p{};
    p.Montage = Montage;
    p.WindowStart = WindowStart;
    p.WindowEnd = WindowEnd;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "OnDamageWindowOpen", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_buff_C_SetCooldownGE(void* self, float CooldownDuration) {
    Params::ce_weapons_mantis_buff_C_SetCooldownGE p{};
    p.CooldownDuration = CooldownDuration;
    if (!Runtime::Exec(self, "ce_weapons_mantis_buff_C", "SetCooldownGE", &p, (unsigned)sizeof(p))) return;
}

void Call_ce_weapons_mantis_buff_C_Client_PlayAlmostReadyFX(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "Client_PlayAlmostReadyFX", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_Client_PlayReadyFX(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "Client_PlayReadyFX", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_DoDamage(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "DoDamage", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_OnPerfectDodge(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "OnPerfectDodge", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_OnUEReady(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "OnUEReady", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_RemoveProxy(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "RemoveProxy", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_SpawnAOE(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "SpawnAOE", nullptr, 0);
}

void Call_ce_weapons_mantis_buff_C_SpawnProxy(void* self) {
    Runtime::Exec(self, "ce_weapons_mantis_buff_C", "SpawnProxy", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
