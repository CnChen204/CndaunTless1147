// Dauntless 1.14.7 — package funguy_rooted_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_rooted_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_funguy_rooted_debuff_C_ButtonPressToBreakFree(void* self, FName InputActionName, FKeyEvent KeyEvent, TEnumAsByte<EInputEvent> Event) {
    Params::funguy_rooted_debuff_C_ButtonPressToBreakFree p{};
    p.InputActionName = InputActionName;
    p.KeyEvent = KeyEvent;
    p.Event = Event;
    if (!Runtime::Exec(self, "funguy_rooted_debuff_C", "ButtonPressToBreakFree", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_rooted_debuff_C_ExecuteUbergraph_funguy_rooted_debuff(void* self, int32 EntryPoint) {
    Params::funguy_rooted_debuff_C_ExecuteUbergraph_funguy_rooted_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "funguy_rooted_debuff_C", "ExecuteUbergraph_funguy_rooted_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_rooted_debuff_C_FunguyDied(void* self, struct ArchonBehemoth* Behemoth) {
    Params::funguy_rooted_debuff_C_FunguyDied p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "funguy_rooted_debuff_C", "FunguyDied", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_rooted_debuff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::funguy_rooted_debuff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "funguy_rooted_debuff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_rooted_debuff_C_TickCamera(void* self, float DeltaTime) {
    Params::funguy_rooted_debuff_C_TickCamera p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "funguy_rooted_debuff_C", "TickCamera", &p, (unsigned)sizeof(p))) return;
}

void Call_funguy_rooted_debuff_C_Broken(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "Broken", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_EarlyOut(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "EarlyOut", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_FinishBreak(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "FinishBreak", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_HealthReducedToZero(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "HealthReducedToZero", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_MulticastApplyPeriodicVFX(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "MulticastApplyPeriodicVFX", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_MulticastOnRemoved(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "MulticastOnRemoved", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_ReadyForInput(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "ReadyForInput", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_ServerDamageHitActor(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "ServerDamageHitActor", nullptr, 0);
}

void Call_funguy_rooted_debuff_C_ShowExplanationText(void* self) {
    Runtime::Exec(self, "funguy_rooted_debuff_C", "ShowExplanationText", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
