// Dauntless 1.14.7 — package BPW_SelfDeathNotification 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPW_SelfDeathNotification_functions.hpp"

namespace CndaunTless {
namespace Call {

FText Call_BPW_SelfDeathNotification_C_Get_ValueRemaining_Text(void* self) {
    Params::BPW_SelfDeathNotification_C_Get_ValueRemaining_Text p{};
    if (!Runtime::Exec(self, "BPW_SelfDeathNotification_C", "Get_ValueRemaining_Text", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
