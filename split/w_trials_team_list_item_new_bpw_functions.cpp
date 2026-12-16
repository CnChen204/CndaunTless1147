// Dauntless 1.14.7 — package w_trials_team_list_item_new_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_trials_team_list_item_new_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_trials_team_list_item_new_bpw_C_ExecuteUbergraph_w_trials_team_list_item_new_bpw(void* self, int32 EntryPoint) {
    Params::w_trials_team_list_item_new_bpw_C_ExecuteUbergraph_w_trials_team_list_item_new_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_trials_team_list_item_new_bpw_C", "ExecuteUbergraph_w_trials_team_list_item_new_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_trials_team_list_item_new_bpw_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::w_trials_team_list_item_new_bpw_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_trials_team_list_item_new_bpw_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_trials_team_list_item_new_bpw_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_trials_team_list_item_new_bpw_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_trials_team_list_item_new_bpw_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
