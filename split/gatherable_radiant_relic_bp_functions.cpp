// Dauntless 1.14.7 — package gatherable_radiant_relic_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "gatherable_radiant_relic_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_gatherable_radiant_relic_bp_C_ExecuteUbergraph_gatherable_radiant_relic_bp(void* self, int32 EntryPoint) {
    Params::gatherable_radiant_relic_bp_C_ExecuteUbergraph_gatherable_radiant_relic_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "ExecuteUbergraph_gatherable_radiant_relic_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_radiant_relic_bp_C_GetBonusItemAmount(void* self, struct ArchonPlayerController* PlayerController, FString ItemId, int32& NumBonusItems) {
    Params::gatherable_radiant_relic_bp_C_GetBonusItemAmount p{};
    p.PlayerController = PlayerController;
    p.ItemId = ItemId;
    p.NumBonusItems = NumBonusItems;
    if (!Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "GetBonusItemAmount", &p, (unsigned)sizeof(p))) return;
    NumBonusItems = p.NumBonusItems;
}

void Call_gatherable_radiant_relic_bp_C_OnUserCanceledInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::gatherable_radiant_relic_bp_C_OnUserCanceledInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "OnUserCanceledInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_radiant_relic_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::gatherable_radiant_relic_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_radiant_relic_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::gatherable_radiant_relic_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_gatherable_radiant_relic_bp_C_DeactivateLanternFX(void* self) {
    Runtime::Exec(self, "gatherable_radiant_relic_bp_C", "DeactivateLanternFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
