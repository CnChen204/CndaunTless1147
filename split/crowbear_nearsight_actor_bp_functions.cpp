// Dauntless 1.14.7 — package crowbear_nearsight_actor_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_nearsight_actor_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_nearsight_actor_bp_C_ExecuteUbergraph_crowbear_nearsight_actor_bp(void* self, int32 EntryPoint) {
    Params::crowbear_nearsight_actor_bp_C_ExecuteUbergraph_crowbear_nearsight_actor_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_nearsight_actor_bp_C", "ExecuteUbergraph_crowbear_nearsight_actor_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_nearsight_actor_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::crowbear_nearsight_actor_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "crowbear_nearsight_actor_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_nearsight_actor_bp_C_Finish(void* self) {
    Runtime::Exec(self, "crowbear_nearsight_actor_bp_C", "Finish", nullptr, 0);
}

void Call_crowbear_nearsight_actor_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "crowbear_nearsight_actor_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
