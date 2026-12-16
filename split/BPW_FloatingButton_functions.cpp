// Dauntless 1.14.7 — package BPW_FloatingButton 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPW_FloatingButton_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPW_FloatingButton_C_ExecuteUbergraph_BPW_FloatingButton(void* self, int32 EntryPoint) {
    Params::BPW_FloatingButton_C_ExecuteUbergraph_BPW_FloatingButton p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BPW_FloatingButton_C", "ExecuteUbergraph_BPW_FloatingButton", &p, (unsigned)sizeof(p))) return;
}

void Call_BPW_FloatingButton_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::BPW_FloatingButton_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "BPW_FloatingButton_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_BPW_FloatingButton_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::BPW_FloatingButton_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "BPW_FloatingButton_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_BPW_FloatingButton_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::BPW_FloatingButton_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "BPW_FloatingButton_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

void Call_BPW_FloatingButton_C_ButtonLostFocus__DelegateSignature(void* self) {
    Runtime::Exec(self, "BPW_FloatingButton_C", "ButtonLostFocus__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
