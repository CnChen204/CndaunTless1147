// Dauntless 1.14.7 — package BPGM_ArchonStoryMissions 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPGM_ArchonStoryMissions_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPGM_ArchonStoryMissions_C_ExecuteUbergraph_BPGM_ArchonStoryMissions(void* self, int32 EntryPoint) {
    Params::BPGM_ArchonStoryMissions_C_ExecuteUbergraph_BPGM_ArchonStoryMissions p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPGM_ArchonStoryMissions_C", "ExecuteUbergraph_BPGM_ArchonStoryMissions", &p, (unsigned)sizeof(p))) return;
}

void Call_BPGM_ArchonStoryMissions_C_IsIntroCinematicEnabled(void* self, bool& Enabled) {
    Params::BPGM_ArchonStoryMissions_C_IsIntroCinematicEnabled p{};
    p.Enabled = Enabled;
    if (!Runtime::Exec(self, "BPGM_ArchonStoryMissions_C", "IsIntroCinematicEnabled", &p, (unsigned)sizeof(p))) return;
    Enabled = p.Enabled;
}

void Call_BPGM_ArchonStoryMissions_C_PlayerCharacterSpawned(void* self, struct ArchonCharacter* PlayerCharacter) {
    Params::BPGM_ArchonStoryMissions_C_PlayerCharacterSpawned p{};
    p.PlayerCharacter = PlayerCharacter;
    if (!Runtime::Exec(self, "BPGM_ArchonStoryMissions_C", "PlayerCharacterSpawned", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
