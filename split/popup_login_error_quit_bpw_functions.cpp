// Dauntless 1.14.7 — package popup_login_error_quit_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "popup_login_error_quit_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_popup_login_error_quit_bpw_C_Close_Popup(void* self, int32 UserIndex) {
    Params::popup_login_error_quit_bpw_C_Close_Popup p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "popup_login_error_quit_bpw_C", "Close Popup", &p, (unsigned)sizeof(p))) return;
}

void Call_popup_login_error_quit_bpw_C_ExecuteUbergraph_popup_login_error_quit_bpw(void* self, int32 EntryPoint) {
    Params::popup_login_error_quit_bpw_C_ExecuteUbergraph_popup_login_error_quit_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "popup_login_error_quit_bpw_C", "ExecuteUbergraph_popup_login_error_quit_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_popup_login_error_quit_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::popup_login_error_quit_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "popup_login_error_quit_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_popup_login_error_quit_bpw_C_OnClosedByUser__DelegateSignature(void* self, int32 UserIndex) {
    Params::popup_login_error_quit_bpw_C_OnClosedByUser__DelegateSignature p{};
    p.UserIndex = UserIndex;
    if (!Runtime::Exec(self, "popup_login_error_quit_bpw_C", "OnClosedByUser__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_popup_login_error_quit_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::popup_login_error_quit_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "popup_login_error_quit_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_popup_login_error_quit_bpw_C_OnOutroFinished(void* self) {
    Runtime::Exec(self, "popup_login_error_quit_bpw_C", "OnOutroFinished", nullptr, 0);
}

void Call_popup_login_error_quit_bpw_C_OnRemovedFromScreen__DelegateSignature(void* self) {
    Runtime::Exec(self, "popup_login_error_quit_bpw_C", "OnRemovedFromScreen__DelegateSignature", nullptr, 0);
}

void Call_popup_login_error_quit_bpw_C_Request_Quit_Game(void* self) {
    Runtime::Exec(self, "popup_login_error_quit_bpw_C", "Request Quit Game", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
