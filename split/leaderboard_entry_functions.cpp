// Dauntless 1.14.7 — package leaderboard_entry 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "leaderboard_entry_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_leaderboard_entry_C_ExecuteUbergraph_leaderboard_entry(void* self, int32 EntryPoint) {
    Params::leaderboard_entry_C_ExecuteUbergraph_leaderboard_entry p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "leaderboard_entry_C", "ExecuteUbergraph_leaderboard_entry", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_entry_C_SetFromSoloEntryInfo(void* self, FLeaderboardSoloInfoEntry LeaderboardEntry) {
    Params::leaderboard_entry_C_SetFromSoloEntryInfo p{};
    p.LeaderboardEntry = LeaderboardEntry;
    if (!Runtime::Exec(self, "leaderboard_entry_C", "SetFromSoloEntryInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_entry_C_SetFromTeamEntryInfo(void* self, FLeaderboardTeamInfoEntry LeaderboardEntry) {
    Params::leaderboard_entry_C_SetFromTeamEntryInfo p{};
    p.LeaderboardEntry = LeaderboardEntry;
    if (!Runtime::Exec(self, "leaderboard_entry_C", "SetFromTeamEntryInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_entry_C_SetNewSoloEntryInfo(void* self, FLeaderboardSoloInfoEntry Leaderboard_Entry, struct w_trials_propboard_solo_entry_new_bpw_C* Solo_Entry_Widget) {
    Params::leaderboard_entry_C_SetNewSoloEntryInfo p{};
    p.Leaderboard_Entry = Leaderboard_Entry;
    p.Solo_Entry_Widget = Solo_Entry_Widget;
    if (!Runtime::Exec(self, "leaderboard_entry_C", "SetNewSoloEntryInfo", &p, (unsigned)sizeof(p))) return;
}

void Call_leaderboard_entry_C_StringToPlatformType(void* self) {
    Runtime::Exec(self, "leaderboard_entry_C", "StringToPlatformType", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
