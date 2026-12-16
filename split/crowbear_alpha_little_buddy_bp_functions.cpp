// Dauntless 1.14.7 — package crowbear_alpha_little_buddy_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_alpha_little_buddy_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_alpha_little_buddy_bp_C_ExecuteUbergraph_crowbear_alpha_little_buddy_bp(void* self, int32 EntryPoint) {
    Params::crowbear_alpha_little_buddy_bp_C_ExecuteUbergraph_crowbear_alpha_little_buddy_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "ExecuteUbergraph_crowbear_alpha_little_buddy_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_little_buddy_bp_C_MoveAndRotate(void* self, float DeltaTime) {
    Params::crowbear_alpha_little_buddy_bp_C_MoveAndRotate p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "MoveAndRotate", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_little_buddy_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::crowbear_alpha_little_buddy_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_little_buddy_bp_C_CheckAether(void* self) {
    Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "CheckAether", nullptr, 0);
}

void Call_crowbear_alpha_little_buddy_bp_C_CheckOrbState(void* self) {
    Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "CheckOrbState", nullptr, 0);
}

void Call_crowbear_alpha_little_buddy_bp_C_ResetOrb(void* self) {
    Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "ResetOrb", nullptr, 0);
}

void Call_crowbear_alpha_little_buddy_bp_C_RunOrbTimers(void* self) {
    Runtime::Exec(self, "crowbear_alpha_little_buddy_bp_C", "RunOrbTimers", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
