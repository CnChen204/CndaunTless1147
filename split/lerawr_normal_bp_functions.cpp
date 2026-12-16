// Dauntless 1.14.7 — package lerawr_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lerawr_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lerawr_normal_bp_C_Client_Start_Rage_VFX(void* self, bool From_Animation) {
    Params::lerawr_normal_bp_C_Client_Start_Rage_VFX p{};
    p.From_Animation = From_Animation;
    if (!Runtime::Exec(self, "lerawr_normal_bp_C", "Client Start Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_normal_bp_C_Client_Stop_Rage_VFX(void* self, bool From_Animation, float Deactivation_Delay) {
    Params::lerawr_normal_bp_C_Client_Stop_Rage_VFX p{};
    p.From_Animation_ = From_Animation;
    p.Deactivation_Delay = Deactivation_Delay;
    if (!Runtime::Exec(self, "lerawr_normal_bp_C", "Client Stop Rage VFX", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_normal_bp_C_ClientStartAetherVFX(void* self, bool FromAnimation) {
    Params::lerawr_normal_bp_C_ClientStartAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    if (!Runtime::Exec(self, "lerawr_normal_bp_C", "ClientStartAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_normal_bp_C_ClientStopAetherVFX(void* self, bool FromAnimation, float DeactivationDelay) {
    Params::lerawr_normal_bp_C_ClientStopAetherVFX p{};
    p.FromAnimation_ = FromAnimation;
    p.DeactivationDelay = DeactivationDelay;
    if (!Runtime::Exec(self, "lerawr_normal_bp_C", "ClientStopAetherVFX", &p, (unsigned)sizeof(p))) return;
}

void Call_lerawr_normal_bp_C_ExecuteUbergraph_lerawr_normal_bp(void* self, int32 EntryPoint) {
    Params::lerawr_normal_bp_C_ExecuteUbergraph_lerawr_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lerawr_normal_bp_C", "ExecuteUbergraph_lerawr_normal_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
