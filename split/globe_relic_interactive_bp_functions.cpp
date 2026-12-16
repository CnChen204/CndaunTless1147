// Dauntless 1.14.7 — package globe_relic_interactive_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "globe_relic_interactive_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_globe_relic_interactive_bp_C_ExecuteUbergraph_globe_relic_interactive_bp(void* self, int32 EntryPoint) {
    Params::globe_relic_interactive_bp_C_ExecuteUbergraph_globe_relic_interactive_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "globe_relic_interactive_bp_C", "ExecuteUbergraph_globe_relic_interactive_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_relic_interactive_bp_C_ManageExternalSounds(void* self, bool Mute) {
    Params::globe_relic_interactive_bp_C_ManageExternalSounds p{};
    p.Mute = Mute;
    if (!Runtime::Exec(self, "globe_relic_interactive_bp_C", "ManageExternalSounds", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_relic_interactive_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::globe_relic_interactive_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "globe_relic_interactive_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_relic_interactive_bp_C_PlayCinematic(void* self, bool DidConfirm) {
    Params::globe_relic_interactive_bp_C_PlayCinematic p{};
    p.DidConfirm = DidConfirm;
    if (!Runtime::Exec(self, "globe_relic_interactive_bp_C", "PlayCinematic", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_relic_interactive_bp_C_Server_Ensure_Rewards(void* self, struct ArchonPlayerController* PlayerController) {
    Params::globe_relic_interactive_bp_C_Server_Ensure_Rewards p{};
    p.PlayerController = PlayerController;
    if (!Runtime::Exec(self, "globe_relic_interactive_bp_C", "Server Ensure Rewards", &p, (unsigned)sizeof(p))) return;
}

void Call_globe_relic_interactive_bp_C_CinematicEnds(void* self) {
    Runtime::Exec(self, "globe_relic_interactive_bp_C", "CinematicEnds", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
