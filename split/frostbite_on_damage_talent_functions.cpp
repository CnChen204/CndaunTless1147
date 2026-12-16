// Dauntless 1.14.7 — package frostbite_on_damage_talent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "frostbite_on_damage_talent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_frostbite_on_damage_talent_C_ExecuteUbergraph_frostbite_on_damage_talent(void* self, int32 EntryPoint) {
    Params::frostbite_on_damage_talent_C_ExecuteUbergraph_frostbite_on_damage_talent p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "frostbite_on_damage_talent_C", "ExecuteUbergraph_frostbite_on_damage_talent", &p, (unsigned)sizeof(p))) return;
}

void Call_frostbite_on_damage_talent_C_OnTookDamage(void* self, struct Actor* Source, FArchonHitEventParams& Params) {
    Params::frostbite_on_damage_talent_C_OnTookDamage p{};
    p.Source = Source;
    p.Params = Params;
    if (!Runtime::Exec(self, "frostbite_on_damage_talent_C", "OnTookDamage", &p, (unsigned)sizeof(p))) return;
    Params = p.Params;
}

} // namespace Call
} // namespace CndaunTless
