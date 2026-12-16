// Dauntless 1.14.7 — package ac_special_mastery_aoe_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ac_special_mastery_aoe_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ac_special_mastery_aoe_bp_C_ExecuteUbergraph_ac_special_mastery_aoe_bp(void* self, int32 EntryPoint) {
    Params::ac_special_mastery_aoe_bp_C_ExecuteUbergraph_ac_special_mastery_aoe_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ac_special_mastery_aoe_bp_C", "ExecuteUbergraph_ac_special_mastery_aoe_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_ac_special_mastery_aoe_bp_C_GetCustomDamageScale(void* self, struct Actor* TargetActor, struct PrimitiveComponent* TargetComponent, float& Scale) {
    Params::ac_special_mastery_aoe_bp_C_GetCustomDamageScale p{};
    p.TargetActor = TargetActor;
    p.TargetComponent = TargetComponent;
    p.Scale = Scale;
    if (!Runtime::Exec(self, "ac_special_mastery_aoe_bp_C", "GetCustomDamageScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_ac_special_mastery_aoe_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::ac_special_mastery_aoe_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "ac_special_mastery_aoe_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
