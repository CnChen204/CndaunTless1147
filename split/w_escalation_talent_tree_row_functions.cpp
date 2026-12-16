// Dauntless 1.14.7 — package w_escalation_talent_tree_row 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_talent_tree_row_functions.hpp"

namespace CndaunTless {
namespace Call {

FEventReply Call_w_escalation_talent_tree_row_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_escalation_talent_tree_row_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_talent_tree_row_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
