// Dauntless 1.14.7 — package Lerawr_Firezone_Actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Lerawr_Firezone_Actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Lerawr_Firezone_Actor_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::Lerawr_Firezone_Actor_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "Lerawr_Firezone_Actor_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_Lerawr_Firezone_Actor_C_ExecuteUbergraph_Lerawr_Firezone_Actor(void* self, int32 EntryPoint) {
    Params::Lerawr_Firezone_Actor_C_ExecuteUbergraph_Lerawr_Firezone_Actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "Lerawr_Firezone_Actor_C", "ExecuteUbergraph_Lerawr_Firezone_Actor", &p, (unsigned)sizeof(p))) return;
}

void Call_Lerawr_Firezone_Actor_C_DeactivateParticles(void* self) {
    Runtime::Exec(self, "Lerawr_Firezone_Actor_C", "DeactivateParticles", nullptr, 0);
}

void Call_Lerawr_Firezone_Actor_C_FXRampDown(void* self) {
    Runtime::Exec(self, "Lerawr_Firezone_Actor_C", "FXRampDown", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
