// Dauntless 1.14.7 — package aoe_shock_slam_dangerzone 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_shock_slam_dangerzone_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_shock_slam_dangerzone_C_ExecuteUbergraph_aoe_shock_slam_dangerzone(void* self, int32 EntryPoint) {
    Params::aoe_shock_slam_dangerzone_C_ExecuteUbergraph_aoe_shock_slam_dangerzone p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_shock_slam_dangerzone_C", "ExecuteUbergraph_aoe_shock_slam_dangerzone", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_shock_slam_dangerzone_C_GetCustomDamageScale(void* self, struct Actor* TargetActor, struct PrimitiveComponent* TargetComponent, float& Scale) {
    Params::aoe_shock_slam_dangerzone_C_GetCustomDamageScale p{};
    p.TargetActor = TargetActor;
    p.TargetComponent = TargetComponent;
    p.Scale = Scale;
    if (!Runtime::Exec(self, "aoe_shock_slam_dangerzone_C", "GetCustomDamageScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

} // namespace Call
} // namespace CndaunTless
