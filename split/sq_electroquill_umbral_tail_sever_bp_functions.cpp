// Dauntless 1.14.7 — package sq_electroquill_umbral_tail_sever_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "sq_electroquill_umbral_tail_sever_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_sq_electroquill_umbral_tail_sever_bp_C_ExecuteUbergraph_sq_electroquill_umbral_tail_sever_bp(void* self, int32 EntryPoint) {
    Params::sq_electroquill_umbral_tail_sever_bp_C_ExecuteUbergraph_sq_electroquill_umbral_tail_sever_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "sq_electroquill_umbral_tail_sever_bp_C", "ExecuteUbergraph_sq_electroquill_umbral_tail_sever_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_sq_electroquill_umbral_tail_sever_bp_C_DimEmissive(void* self) {
    Runtime::Exec(self, "sq_electroquill_umbral_tail_sever_bp_C", "DimEmissive", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
