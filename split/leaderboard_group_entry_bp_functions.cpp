// Dauntless 1.14.7 — package leaderboard_group_entry_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "leaderboard_group_entry_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_leaderboard_group_entry_bp_C_ExecuteUbergraph_leaderboard_group_entry_bp(void* self, int32 EntryPoint) {
    Params::leaderboard_group_entry_bp_C_ExecuteUbergraph_leaderboard_group_entry_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "leaderboard_group_entry_bp_C", "ExecuteUbergraph_leaderboard_group_entry_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_group_entry_bp_C_SetFromTeamEntryInfo(void* self, FLeaderboardTeamInfoEntry LeaderboardEntry) {
    Params::leaderboard_group_entry_bp_C_SetFromTeamEntryInfo p{};
    p.LeaderboardEntry = LeaderboardEntry;
    if (!Runtime::Exec(self, "leaderboard_group_entry_bp_C", "SetFromTeamEntryInfo", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
