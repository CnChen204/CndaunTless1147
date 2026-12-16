// Dauntless 1.14.7 — package mint_jumpback_proj_aimed 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_jumpback_proj_aimed_functions.hpp"

namespace CndaunTless {
namespace Call {

uint8_t Call_mint_jumpback_proj_aimed_C_CanHitThisTarget(void* self, struct Actor* TargetActor) {
    Params::mint_jumpback_proj_aimed_C_CanHitThisTarget p{};
    p.TargetActor = TargetActor;
    if (!Runtime::Exec(self, "mint_jumpback_proj_aimed_C", "CanHitThisTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_mint_jumpback_proj_aimed_C_ExecuteUbergraph_mint_jumpback_proj_aimed(void* self, int32 EntryPoint) {
    Params::mint_jumpback_proj_aimed_C_ExecuteUbergraph_mint_jumpback_proj_aimed p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_jumpback_proj_aimed_C", "ExecuteUbergraph_mint_jumpback_proj_aimed", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_jumpback_proj_aimed_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "mint_jumpback_proj_aimed_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_mint_jumpback_proj_aimed_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "mint_jumpback_proj_aimed_C", "OnProjectileStopped", nullptr, 0);
}

void Call_mint_jumpback_proj_aimed_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "mint_jumpback_proj_aimed_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
