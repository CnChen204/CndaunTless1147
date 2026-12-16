// Dauntless 1.14.7 — package BPW_AllyDeathNotification 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPW_AllyDeathNotification_functions.hpp"

namespace CndaunTless {
namespace Call {

FText Call_BPW_AllyDeathNotification_C_Get_PlayerName_Text_0(void* self) {
    Params::BPW_AllyDeathNotification_C_Get_PlayerName_Text_0 p{};
    if (!Runtime::Exec(self, "BPW_AllyDeathNotification_C", "Get_Player Name_Text_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_BPW_AllyDeathNotification_C_Get_ValueRemaining_Text(void* self) {
    Params::BPW_AllyDeathNotification_C_Get_ValueRemaining_Text p{};
    if (!Runtime::Exec(self, "BPW_AllyDeathNotification_C", "Get_ValueRemaining_Text", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
