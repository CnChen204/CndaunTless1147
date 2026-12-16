// Dauntless 1.14.7 — package ItemNotForPurchaseNotification_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ItemNotForPurchaseNotification_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ItemNotForPurchaseNotification_bpw_C_ExecuteUbergraph_ItemNotForPurchaseNotification_bpw(void* self, int32 EntryPoint) {
    Params::ItemNotForPurchaseNotification_bpw_C_ExecuteUbergraph_ItemNotForPurchaseNotification_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ItemNotForPurchaseNotification_bpw_C", "ExecuteUbergraph_ItemNotForPurchaseNotification_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_ItemNotForPurchaseNotification_bpw_C_RefreshNotification(void* self, FText TimeUntilAvailable) {
    Params::ItemNotForPurchaseNotification_bpw_C_RefreshNotification p{};
    p.TimeUntilAvailable = TimeUntilAvailable;
    if (!Runtime::Exec(self, "ItemNotForPurchaseNotification_bpw_C", "RefreshNotification", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
