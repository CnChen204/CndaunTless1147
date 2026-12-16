// Dauntless 1.14.7 — package aoe_shockmane_lightning 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_shockmane_lightning_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_shockmane_lightning_C_ExecuteUbergraph_aoe_shockmane_lightning(void* self, int32 EntryPoint) {
    Params::aoe_shockmane_lightning_C_ExecuteUbergraph_aoe_shockmane_lightning p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_shockmane_lightning_C", "ExecuteUbergraph_aoe_shockmane_lightning", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_shockmane_lightning_C_OnActorHitByAoE(void* self, struct Actor* HitActor) {
    Params::aoe_shockmane_lightning_C_OnActorHitByAoE p{};
    p.HitActor = HitActor;
    if (!Runtime::Exec(self, "aoe_shockmane_lightning_C", "OnActorHitByAoE", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
