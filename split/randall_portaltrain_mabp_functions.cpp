// Dauntless 1.14.7 — package randall_portaltrain_mabp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_portaltrain_mabp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_portaltrain_mabp_C_AuthMoveActorToPositionAlongSpline(void* self, float Distance) {
    Params::randall_portaltrain_mabp_C_AuthMoveActorToPositionAlongSpline p{};
    p.Distance = Distance;
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "AuthMoveActorToPositionAlongSpline", &p, (unsigned)sizeof(p))) return;
}

bool Call_randall_portaltrain_mabp_C_Authority_ReceivePreActivation(void* self) {
    Params::randall_portaltrain_mabp_C_Authority_ReceivePreActivation p{};
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "Authority_ReceivePreActivation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FPhxAnimMontageSelection Call_randall_portaltrain_mabp_C_Authority_SelectMontage(void* self) {
    Params::randall_portaltrain_mabp_C_Authority_SelectMontage p{};
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "Authority_SelectMontage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_randall_portaltrain_mabp_C_ExecuteUbergraph_randall_portaltrain_mabp(void* self, int32 EntryPoint) {
    Params::randall_portaltrain_mabp_C_ExecuteUbergraph_randall_portaltrain_mabp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "ExecuteUbergraph_randall_portaltrain_mabp", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_mabp_C_MultiTeleAndOrient(void* self, struct randall_portaltrain_sp_bp_C* CurrentTarget, struct randall_portaltrain_sp_bp_C* NextTarget) {
    Params::randall_portaltrain_mabp_C_MultiTeleAndOrient p{};
    p.CurrentTarget = CurrentTarget;
    p.NextTarget = NextTarget;
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "MultiTeleAndOrient", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_mabp_C_ReceiveOnTick(void* self, float DeltaTime) {
    Params::randall_portaltrain_mabp_C_ReceiveOnTick p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "randall_portaltrain_mabp_C", "ReceiveOnTick", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_mabp_C_AuthDistanceCheck(void* self) {
    Runtime::Exec(self, "randall_portaltrain_mabp_C", "AuthDistanceCheck", nullptr, 0);
}

void Call_randall_portaltrain_mabp_C_AuthSetupSpline(void* self) {
    Runtime::Exec(self, "randall_portaltrain_mabp_C", "AuthSetupSpline", nullptr, 0);
}

void Call_randall_portaltrain_mabp_C_AuthSwitchTarget(void* self) {
    Runtime::Exec(self, "randall_portaltrain_mabp_C", "AuthSwitchTarget", nullptr, 0);
}

void Call_randall_portaltrain_mabp_C_DebugTeleport(void* self) {
    Runtime::Exec(self, "randall_portaltrain_mabp_C", "DebugTeleport", nullptr, 0);
}

void Call_randall_portaltrain_mabp_C_DecisionCheck(void* self) {
    Runtime::Exec(self, "randall_portaltrain_mabp_C", "DecisionCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
