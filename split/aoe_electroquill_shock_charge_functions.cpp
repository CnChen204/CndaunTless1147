// Dauntless 1.14.7 — package aoe_electroquill_shock_charge 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_electroquill_shock_charge_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_electroquill_shock_charge_C_ExecuteUbergraph_aoe_electroquill_shock_charge(void* self, int32 EntryPoint) {
    Params::aoe_electroquill_shock_charge_C_ExecuteUbergraph_aoe_electroquill_shock_charge p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_electroquill_shock_charge_C", "ExecuteUbergraph_aoe_electroquill_shock_charge", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_electroquill_shock_charge_C_OnActorHitByAoE(void* self, struct Actor* HitActor) {
    Params::aoe_electroquill_shock_charge_C_OnActorHitByAoE p{};
    p.HitActor = HitActor;
    if (!Runtime::Exec(self, "aoe_electroquill_shock_charge_C", "OnActorHitByAoE", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
