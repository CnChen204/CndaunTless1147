// Dauntless 1.14.7 — package lore_object_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lore_object_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lore_object_bp_C_ExecuteUbergraph_lore_object_bp(void* self, int32 EntryPoint) {
    Params::lore_object_bp_C_ExecuteUbergraph_lore_object_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lore_object_bp_C", "ExecuteUbergraph_lore_object_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lore_object_bp_C_OnScreenClosed(void* self, struct ArchonScreen* Screen) {
    Params::lore_object_bp_C_OnScreenClosed p{};
    p.Screen = Screen;
    if (!Runtime::Exec(self, "lore_object_bp_C", "OnScreenClosed", &p, (unsigned)sizeof(p))) return;
}

void Call_lore_object_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::lore_object_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "lore_object_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_lore_object_bp_C_OnVisitedStatusChanged(void* self, bool bEncounteredStatus) {
    Params::lore_object_bp_C_OnVisitedStatusChanged p{};
    p.bEncounteredStatus = bEncounteredStatus;
    if (!Runtime::Exec(self, "lore_object_bp_C", "OnVisitedStatusChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_lore_object_bp_C_SetInteractState(void* self, bool bHasBeenEncountered) {
    Params::lore_object_bp_C_SetInteractState p{};
    p.bHasBeenEncountered = bHasBeenEncountered;
    if (!Runtime::Exec(self, "lore_object_bp_C", "SetInteractState", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
