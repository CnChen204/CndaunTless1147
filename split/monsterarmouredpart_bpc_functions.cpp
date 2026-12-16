// Dauntless 1.14.7 — package monsterarmouredpart_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "monsterarmouredpart_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_monsterarmouredpart_bpc_C_ExecuteUbergraph_monsterarmouredpart_bpc(void* self, int32 EntryPoint) {
    Params::monsterarmouredpart_bpc_C_ExecuteUbergraph_monsterarmouredpart_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "monsterarmouredpart_bpc_C", "ExecuteUbergraph_monsterarmouredpart_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_monsterarmouredpart_bpc_C_OnRep_CurrentBreakStage(void* self) {
    Runtime::Exec(self, "monsterarmouredpart_bpc_C", "OnRep_CurrentBreakStage", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
