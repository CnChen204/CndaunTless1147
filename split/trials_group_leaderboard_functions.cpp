// Dauntless 1.14.7 — package trials_group_leaderboard 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "trials_group_leaderboard_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_trials_group_leaderboard_C_ExecuteUbergraph_trials_group_leaderboard(void* self, int32 EntryPoint) {
    Params::trials_group_leaderboard_C_ExecuteUbergraph_trials_group_leaderboard p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "trials_group_leaderboard_C", "ExecuteUbergraph_trials_group_leaderboard", &p, (unsigned)sizeof(p))) return;
}

void Call_trials_group_leaderboard_C_InitializeLeaderboard(void* self) {
    Runtime::Exec(self, "trials_group_leaderboard_C", "InitializeLeaderboard", nullptr, 0);
}

void Call_trials_group_leaderboard_C_UpdateBoard(void* self) {
    Runtime::Exec(self, "trials_group_leaderboard_C", "UpdateBoard", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
