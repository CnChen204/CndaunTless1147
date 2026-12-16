// Dauntless 1.14.7 — package paper_tailimpale_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_tailimpale_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_tailimpale_projectile_bp_C_ExecuteUbergraph_paper_tailimpale_projectile_bp(void* self, int32 EntryPoint) {
    Params::paper_tailimpale_projectile_bp_C_ExecuteUbergraph_paper_tailimpale_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_tailimpale_projectile_bp_C", "ExecuteUbergraph_paper_tailimpale_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_tailimpale_projectile_bp_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "paper_tailimpale_projectile_bp_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_paper_tailimpale_projectile_bp_C_OnProjectileStopped(void* self) {
    Runtime::Exec(self, "paper_tailimpale_projectile_bp_C", "OnProjectileStopped", nullptr, 0);
}

void Call_paper_tailimpale_projectile_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "paper_tailimpale_projectile_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
