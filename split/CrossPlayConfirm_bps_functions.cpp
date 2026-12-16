// Dauntless 1.14.7 — package CrossPlayConfirm_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "CrossPlayConfirm_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_CrossPlayConfirm_bps_C_ExecuteUbergraph_CrossPlayConfirm_bps(void* self, int32 EntryPoint) {
    Params::CrossPlayConfirm_bps_C_ExecuteUbergraph_CrossPlayConfirm_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "CrossPlayConfirm_bps_C", "ExecuteUbergraph_CrossPlayConfirm_bps", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_CrossPlayConfirm_bps_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::CrossPlayConfirm_bps_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "CrossPlayConfirm_bps_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_CrossPlayConfirm_bps_C_Confirm__DelegateSignature(void* self) {
    Runtime::Exec(self, "CrossPlayConfirm_bps_C", "Confirm__DelegateSignature", nullptr, 0);
}

void Call_CrossPlayConfirm_bps_C_Decline__DelegateSignature(void* self) {
    Runtime::Exec(self, "CrossPlayConfirm_bps_C", "Decline__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
