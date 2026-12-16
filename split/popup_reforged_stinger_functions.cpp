// Dauntless 1.14.7 — package popup_reforged_stinger 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "popup_reforged_stinger_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_popup_reforged_stinger_C_ExecuteUbergraph_popup_reforged_stinger(void* self, int32 EntryPoint) {
    Params::popup_reforged_stinger_C_ExecuteUbergraph_popup_reforged_stinger p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "popup_reforged_stinger_C", "ExecuteUbergraph_popup_reforged_stinger", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
