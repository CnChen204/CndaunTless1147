// Dauntless 1.14.7 — package w_button_alternate_list_item_multipleoptions 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_button_alternate_list_item_multipleoptions_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_button_alternate_list_item_multipleoptions_C_ExecuteUbergraph_w_button_alternate_list_item_multipleoptions(void* self, int32 EntryPoint) {
    Params::w_button_alternate_list_item_multipleoptions_C_ExecuteUbergraph_w_button_alternate_list_item_multipleoptions p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "ExecuteUbergraph_w_button_alternate_list_item_multipleoptions", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_alternate_list_item_multipleoptions_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::w_button_alternate_list_item_multipleoptions_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_button_alternate_list_item_multipleoptions_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_button_alternate_list_item_multipleoptions_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_button_alternate_list_item_multipleoptions_C_SetIsSelected(void* self, bool IsSelected) {
    Params::w_button_alternate_list_item_multipleoptions_C_SetIsSelected p{};
    p.IsSelected = IsSelected;
    if (!Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "SetIsSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_w_button_alternate_list_item_multipleoptions_C_OnPressed__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "OnPressed__DelegateSignature", nullptr, 0);
}

void Call_w_button_alternate_list_item_multipleoptions_C_OnReleased__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "OnReleased__DelegateSignature", nullptr, 0);
}

void Call_w_button_alternate_list_item_multipleoptions_C_Press(void* self) {
    Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "Press", nullptr, 0);
}

void Call_w_button_alternate_list_item_multipleoptions_C_Release(void* self) {
    Runtime::Exec(self, "w_button_alternate_list_item_multipleoptions_C", "Release", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
