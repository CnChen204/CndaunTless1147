// Dauntless 1.14.7 — package mcrollin_normal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mcrollin_normal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mcrollin_normal_bp_C_ExecuteUbergraph_mcrollin_normal_bp(void* self, int32 EntryPoint) {
    Params::mcrollin_normal_bp_C_ExecuteUbergraph_mcrollin_normal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mcrollin_normal_bp_C", "ExecuteUbergraph_mcrollin_normal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_normal_bp_C_ReceivePossessed(void* self, struct Controller* NewController) {
    Params::mcrollin_normal_bp_C_ReceivePossessed p{};
    p.NewController = NewController;
    if (!Runtime::Exec(self, "mcrollin_normal_bp_C", "ReceivePossessed", &p, (unsigned)sizeof(p))) return;
}

void Call_mcrollin_normal_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::mcrollin_normal_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mcrollin_normal_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
