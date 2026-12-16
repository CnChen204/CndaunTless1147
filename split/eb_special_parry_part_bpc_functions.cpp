// Dauntless 1.14.7 — package eb_special_parry_part_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eb_special_parry_part_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eb_special_parry_part_bpc_C_ExecuteUbergraph_eb_special_parry_part_bpc(void* self, int32 EntryPoint) {
    Params::eb_special_parry_part_bpc_C_ExecuteUbergraph_eb_special_parry_part_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "eb_special_parry_part_bpc_C", "ExecuteUbergraph_eb_special_parry_part_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_parry_part_bpc_C_Local_Play_Parry_VFX_SFX(void* self, FVector Impact_Location) {
    Params::eb_special_parry_part_bpc_C_Local_Play_Parry_VFX_SFX p{};
    p.Impact_Location = Impact_Location;
    if (!Runtime::Exec(self, "eb_special_parry_part_bpc_C", "Local Play Parry VFX/SFX", &p, (unsigned)sizeof(p))) return;
}

void Call_eb_special_parry_part_bpc_C_OnHitWhileInvulnerable(void* self, struct Actor* Source, FArchonHitEventParams& Params, FGameplayTagContainer& InvulnerabilityTags) {
    Params::eb_special_parry_part_bpc_C_OnHitWhileInvulnerable p{};
    p.Source = Source;
    p.Params = Params;
    p.InvulnerabilityTags = InvulnerabilityTags;
    if (!Runtime::Exec(self, "eb_special_parry_part_bpc_C", "OnHitWhileInvulnerable", &p, (unsigned)sizeof(p))) return;
    Params = p.Params;
    InvulnerabilityTags = p.InvulnerabilityTags;
}

void Call_eb_special_parry_part_bpc_C_Multi_Play_Parry_SFX(void* self) {
    Runtime::Exec(self, "eb_special_parry_part_bpc_C", "Multi Play Parry SFX", nullptr, 0);
}

void Call_eb_special_parry_part_bpc_C_OnWeaponPartEquipped(void* self) {
    Runtime::Exec(self, "eb_special_parry_part_bpc_C", "OnWeaponPartEquipped", nullptr, 0);
}

void Call_eb_special_parry_part_bpc_C_OnWeaponPartUnequipped(void* self) {
    Runtime::Exec(self, "eb_special_parry_part_bpc_C", "OnWeaponPartUnequipped", nullptr, 0);
}

void Call_eb_special_parry_part_bpc_C_StartSwordchargeGeneration(void* self) {
    Runtime::Exec(self, "eb_special_parry_part_bpc_C", "StartSwordchargeGeneration", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
