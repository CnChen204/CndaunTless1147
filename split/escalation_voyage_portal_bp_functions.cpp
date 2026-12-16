// Dauntless 1.14.7 — package escalation_voyage_portal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_voyage_portal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_voyage_portal_bp_C_ExecuteUbergraph_escalation_voyage_portal_bp(void* self, int32 EntryPoint) {
    Params::escalation_voyage_portal_bp_C_ExecuteUbergraph_escalation_voyage_portal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_voyage_portal_bp_C", "ExecuteUbergraph_escalation_voyage_portal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_portal_bp_C_OnPickupPayload(void* self, struct ArchonCharacter* PlayerPickingUp) {
    Params::escalation_voyage_portal_bp_C_OnPickupPayload p{};
    p.PlayerPickingUp = PlayerPickingUp;
    if (!Runtime::Exec(self, "escalation_voyage_portal_bp_C", "OnPickupPayload", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_portal_bp_C_TestRoundEnd(void* self, struct GameModeContent* GameModeContent, EGameModeContentResult Result, FGameModeContentScore& Score, float ContentDuration) {
    Params::escalation_voyage_portal_bp_C_TestRoundEnd p{};
    p.GameModeContent_ = GameModeContent;
    p.Result = Result;
    p.Score = Score;
    p.ContentDuration = ContentDuration;
    if (!Runtime::Exec(self, "escalation_voyage_portal_bp_C", "TestRoundEnd", &p, (unsigned)sizeof(p))) return;
    Score = p.Score;
}

void Call_escalation_voyage_portal_bp_C_WhenDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::escalation_voyage_portal_bp_C_WhenDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "escalation_voyage_portal_bp_C", "WhenDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_voyage_portal_bp_C_DestroySelf(void* self) {
    Runtime::Exec(self, "escalation_voyage_portal_bp_C", "DestroySelf", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
