// Dauntless 1.14.7 — package w_button_alternate_list_item_base 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_button_alternate_list_item_base_functions.hpp"

namespace CndaunTless {
namespace Call {

FEventReply Call_w_button_alternate_list_item_base_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_button_alternate_list_item_base_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_base_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_button_alternate_list_item_base_C_SetIsSelected(void* self, bool IsSelected) {
    Params::w_button_alternate_list_item_base_C_SetIsSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_base_C", "SetIsSelected", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
