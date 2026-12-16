// Dauntless 1.14.7 — package w_escalation_talent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_talent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_talent_C_ExecuteUbergraph_w_escalation_talent(void* self, int32 EntryPoint) {
    Params::w_escalation_talent_C_ExecuteUbergraph_w_escalation_talent p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_talent_C", "ExecuteUbergraph_w_escalation_talent", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_escalation_talent_C_GetDefaultFocusedWidget(void* self) {
    Params::w_escalation_talent_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_escalation_talent_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_escalation_talent_C_OnAddedToFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::w_escalation_talent_C_OnAddedToFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_talent_C", "OnAddedToFocusPath", &p, (unsigned)sizeof(p))) return;
}

void Call_w_escalation_talent_C_OnInputSwapEvent(void* self, bool UsingGamepad) {
    Params::w_escalation_talent_C_OnInputSwapEvent p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_escalation_talent_C", "OnInputSwapEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_w_escalation_talent_C_OnRemovedFromFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::w_escalation_talent_C_OnRemovedFromFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_talent_C", "OnRemovedFromFocusPath", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
