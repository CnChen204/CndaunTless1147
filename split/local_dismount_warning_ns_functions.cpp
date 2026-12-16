// Dauntless 1.14.7 — package local_dismount_warning_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "local_dismount_warning_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_local_dismount_warning_ns_C_GetNotifyName(void* self) {
    Params::local_dismount_warning_ns_C_GetNotifyName p{};
    if (!Runtime::Exec(self, "local_dismount_warning_ns_C", "GetNotifyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
