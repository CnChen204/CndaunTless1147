// Dauntless 1.14.7 — package w_trials_menu_item_toggle_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_trials_menu_item_toggle_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_trials_menu_item_toggle_bpw_C_ExecuteUbergraph_w_trials_menu_item_toggle_bpw(void* self, int32 EntryPoint) {
    Params::w_trials_menu_item_toggle_bpw_C_ExecuteUbergraph_w_trials_menu_item_toggle_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_trials_menu_item_toggle_bpw_C", "ExecuteUbergraph_w_trials_menu_item_toggle_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_trials_menu_item_toggle_bpw_C_HandleNotificationVisibility(void* self, struct Widget* NotificationWidget, struct MenuItemViewModel* ViewModel, EMenuNotificationType Notification) {
    Params::w_trials_menu_item_toggle_bpw_C_HandleNotificationVisibility p{};
    p.NotificationWidget = NotificationWidget;
    p.ViewModel = ViewModel;
    p.Notification = Notification;
    if (!Runtime::Exec(self, "w_trials_menu_item_toggle_bpw_C", "HandleNotificationVisibility", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
