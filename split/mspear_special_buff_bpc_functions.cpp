// Dauntless 1.14.7 — package mspear_special_buff_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mspear_special_buff_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mspear_special_buff_bpc_C_ActivateWeaponPartGameplay(void* self, float StartTime) {
    Params::mspear_special_buff_bpc_C_ActivateWeaponPartGameplay p{};
    p.StartTime = StartTime;
    if (!Runtime::Exec(self, "mspear_special_buff_bpc_C", "ActivateWeaponPartGameplay", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_buff_bpc_C_ExecuteUbergraph_mspear_special_buff_bpc(void* self, int32 EntryPoint) {
    Params::mspear_special_buff_bpc_C_ExecuteUbergraph_mspear_special_buff_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mspear_special_buff_bpc_C", "ExecuteUbergraph_mspear_special_buff_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_buff_bpc_C_OnSpentAmmoWithScale(void* self, float Spent_Ammo_Scale) {
    Params::mspear_special_buff_bpc_C_OnSpentAmmoWithScale p{};
    p.Spent_Ammo_Scale = Spent_Ammo_Scale;
    if (!Runtime::Exec(self, "mspear_special_buff_bpc_C", "OnSpentAmmoWithScale", &p, (unsigned)sizeof(p))) return;
}

void Call_mspear_special_buff_bpc_C_OnWeaponPartEquipped(void* self) {
    Runtime::Exec(self, "mspear_special_buff_bpc_C", "OnWeaponPartEquipped", nullptr, 0);
}

void Call_mspear_special_buff_bpc_C_OnWeaponPartUnequipped(void* self) {
    Runtime::Exec(self, "mspear_special_buff_bpc_C", "OnWeaponPartUnequipped", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
