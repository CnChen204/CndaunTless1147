// Dauntless 1.14.7 — package core_item_reveal_info_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "core_item_reveal_info_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_core_item_reveal_info_bpw_C_ExecuteUbergraph_core_item_reveal_info_bpw(void* self, int32 EntryPoint) {
    Params::core_item_reveal_info_bpw_C_ExecuteUbergraph_core_item_reveal_info_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "core_item_reveal_info_bpw_C", "ExecuteUbergraph_core_item_reveal_info_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
