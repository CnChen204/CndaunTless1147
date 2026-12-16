// Dauntless 1.14.7 — package buff_parry_window 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "buff_parry_window_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_buff_parry_window_C_ExecuteUbergraph_buff_parry_window(void* self, int32 EntryPoint) {
    Params::buff_parry_window_C_ExecuteUbergraph_buff_parry_window p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "buff_parry_window_C", "ExecuteUbergraph_buff_parry_window", &p, (unsigned)sizeof(p))) return;
}

void Call_buff_parry_window_C_OnMatchingDamageEvent(void* self, FDamageEventData Damage_Event_Data, struct Actor* Other_Actor, FGameplayTagContainer Damage_Tags, bool HasHitResult, FHitResult Hit_Result) {
    Params::buff_parry_window_C_OnMatchingDamageEvent p{};
    p.Damage_Event_Data = Damage_Event_Data;
    p.Other_Actor = Other_Actor;
    p.Damage_Tags = Damage_Tags;
    p.HasHitResult = HasHitResult;
    p.Hit_Result = Hit_Result;
    if (!Runtime::Exec(self, "buff_parry_window_C", "OnMatchingDamageEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_buff_parry_window_C_Parry_VFX_SFX_Multi(void* self, FVector Location) {
    Params::buff_parry_window_C_Parry_VFX_SFX_Multi p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "buff_parry_window_C", "Parry VFX/SFX Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
