// Dauntless 1.14.7 — package electroquill_umbral_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_umbral_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_umbral_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::electroquill_umbral_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "electroquill_umbral_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_umbral_bp_C_ExecuteUbergraph_electroquill_umbral_bp(void* self, int32 EntryPoint) {
    Params::electroquill_umbral_bp_C_ExecuteUbergraph_electroquill_umbral_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_umbral_bp_C", "ExecuteUbergraph_electroquill_umbral_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
