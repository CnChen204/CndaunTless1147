// Dauntless 1.14.7 — package aq_shockmane_l_horn_sever_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aq_shockmane_l_horn_sever_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aq_shockmane_l_horn_sever_bp_C_ExecuteUbergraph_aq_shockmane_l_horn_sever_bp(void* self, int32 EntryPoint) {
    Params::aq_shockmane_l_horn_sever_bp_C_ExecuteUbergraph_aq_shockmane_l_horn_sever_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aq_shockmane_l_horn_sever_bp_C", "ExecuteUbergraph_aq_shockmane_l_horn_sever_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
