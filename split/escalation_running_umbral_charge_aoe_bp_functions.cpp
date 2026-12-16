// Dauntless 1.14.7 — package escalation_running_umbral_charge_aoe_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_running_umbral_charge_aoe_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_running_umbral_charge_aoe_bp_C_ExecuteUbergraph_escalation_running_umbral_charge_aoe_bp(void* self, int32 EntryPoint) {
    Params::escalation_running_umbral_charge_aoe_bp_C_ExecuteUbergraph_escalation_running_umbral_charge_aoe_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_aoe_bp_C", "ExecuteUbergraph_escalation_running_umbral_charge_aoe_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_running_umbral_charge_aoe_bp_C_GetCustomDamageScale(void* self, struct Actor* TargetActor, struct PrimitiveComponent* TargetComponent, float& Scale) {
    Params::escalation_running_umbral_charge_aoe_bp_C_GetCustomDamageScale p{};
    p.TargetActor = TargetActor;
    p.TargetComponent = TargetComponent;
    p.Scale = Scale;
    if (!Runtime::Exec(self, "escalation_running_umbral_charge_aoe_bp_C", "GetCustomDamageScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_escalation_running_umbral_charge_aoe_bp_C_DealDamage(void* self) {
    Runtime::Exec(self, "escalation_running_umbral_charge_aoe_bp_C", "DealDamage", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
