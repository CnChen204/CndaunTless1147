// Dauntless 1.14.7 — package w_button_hold 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_button_hold_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_button_hold_C_ExecuteUbergraph_w_button_hold(void* self, int32 EntryPoint) {
    Params::w_button_hold_C_ExecuteUbergraph_w_button_hold p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_button_hold_C", "ExecuteUbergraph_w_button_hold", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_hold_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_button_hold_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_button_hold_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_hold_C_SetInputKeyVisibility_Event(void* self, ESlateVisibility TargetVisibility) {
    Params::w_button_hold_C_SetInputKeyVisibility_Event p{};
    p.TargetVisibility = TargetVisibility;
    if (!Runtime::Exec(self, "w_button_hold_C", "SetInputKeyVisibility_Event", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_hold_C_SetInputKeyVisibility__DelegateSignature(void* self, ESlateVisibility TargetVisibility) {
    Params::w_button_hold_C_SetInputKeyVisibility__DelegateSignature p{};
    p.TargetVisibility = TargetVisibility;
    if (!Runtime::Exec(self, "w_button_hold_C", "SetInputKeyVisibility__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_hold_C_UpdateKey(void* self, FKey Key) {
    Params::w_button_hold_C_UpdateKey p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "w_button_hold_C", "UpdateKey", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
