// Dauntless 1.14.7 — package akevent_conditional_temp_notify 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "akevent_conditional_temp_notify_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_akevent_conditional_temp_notify_C_GetNotifyName(void* self) {
    Params::akevent_conditional_temp_notify_C_GetNotifyName p{};
    if (!Runtime::Exec(self, "akevent_conditional_temp_notify_C", "GetNotifyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
