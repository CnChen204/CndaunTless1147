// Dauntless 1.14.7 — package base_input_numhits_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_input_numhits_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_input_numhits_buff_C_ExecuteUbergraph_base_input_numhits_buff(void* self, int32 EntryPoint) {
    Params::base_input_numhits_buff_C_ExecuteUbergraph_base_input_numhits_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_input_numhits_buff_C", "ExecuteUbergraph_base_input_numhits_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_base_input_numhits_buff_C_OnDamageReceived(void* self, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::base_input_numhits_buff_C_OnDamageReceived p{};
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "base_input_numhits_buff_C", "OnDamageReceived", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_base_input_numhits_buff_C_OnPostWeaponHitComplete_Event_0(void* self, FGameplayTagContainer DamageAndInstigatorTags, struct Actor* DamagedActor, float FinalDamageAmount) {
    Params::base_input_numhits_buff_C_OnPostWeaponHitComplete_Event_0 p{};
    p.DamageAndInstigatorTags = DamageAndInstigatorTags;
    p.DamagedActor = DamagedActor;
    p.FinalDamageAmount = FinalDamageAmount;
    if (!Runtime::Exec(self, "base_input_numhits_buff_C", "OnPostWeaponHitComplete_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_base_input_numhits_buff_C_ResetCount(void* self) {
    Runtime::Exec(self, "base_input_numhits_buff_C", "ResetCount", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
