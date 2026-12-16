// Dauntless 1.14.7 — package w_FakeFocusReceiveCaster 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_FakeFocusReceiveCaster_functions.hpp"

namespace CndaunTless {
namespace Call {

FEventReply Call_w_FakeFocusReceiveCaster_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_FakeFocusReceiveCaster_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_FakeFocusReceiveCaster_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_FakeFocusReceiveCaster_C_FakeFocusReceived__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_FakeFocusReceiveCaster_C", "FakeFocusReceived__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
