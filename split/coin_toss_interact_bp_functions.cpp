// Dauntless 1.14.7 — package coin_toss_interact_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "coin_toss_interact_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_coin_toss_interact_bp_C_ClientSetLocalInteraction(void* self, bool bHideAndDisable) {
    Params::coin_toss_interact_bp_C_ClientSetLocalInteraction p{};
    p.bHideAndDisable = bHideAndDisable;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "ClientSetLocalInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_ExecuteUbergraph_coin_toss_interact_bp(void* self, int32 EntryPoint) {
    Params::coin_toss_interact_bp_C_ExecuteUbergraph_coin_toss_interact_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "ExecuteUbergraph_coin_toss_interact_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_MoveCoinOnSpline(void* self, float InputPin) {
    Params::coin_toss_interact_bp_C_MoveCoinOnSpline p{};
    p.InputPin = InputPin;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "MoveCoinOnSpline", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_OnMontageBlendedOut(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::coin_toss_interact_bp_C_OnMontageBlendedOut p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "OnMontageBlendedOut", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::coin_toss_interact_bp_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::coin_toss_interact_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "coin_toss_interact_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_coin_toss_interact_bp_C_ClientResetCoin(void* self) {
    Runtime::Exec(self, "coin_toss_interact_bp_C", "ClientResetCoin", nullptr, 0);
}

void Call_coin_toss_interact_bp_C_ClientTriggerCoin(void* self) {
    Runtime::Exec(self, "coin_toss_interact_bp_C", "ClientTriggerCoin", nullptr, 0);
}

void Call_coin_toss_interact_bp_C_DebugToggle(void* self) {
    Runtime::Exec(self, "coin_toss_interact_bp_C", "DebugToggle", nullptr, 0);
}

void Call_coin_toss_interact_bp_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "coin_toss_interact_bp_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
