// Dauntless 1.14.7 — package akevent_conditional_notify 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "akevent_conditional_notify_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_akevent_conditional_notify_C_GetNotifyName(void* self) {
    Params::akevent_conditional_notify_C_GetNotifyName p{};
    if (!Runtime::Exec(self, "akevent_conditional_notify_C", "GetNotifyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_akevent_conditional_notify_C_ShouldExecuteNotify(void* self, struct Actor* Owner, bool& ShouldExecute) {
    Params::akevent_conditional_notify_C_ShouldExecuteNotify p{};
    p.Owner = Owner;
    p.ShouldExecute_ = ShouldExecute;
    if (!Runtime::Exec(self, "akevent_conditional_notify_C", "ShouldExecuteNotify", &p, (unsigned)sizeof(p))) return;
    ShouldExecute = p.ShouldExecute_;
}

} // namespace Call
} // namespace CndaunTless
