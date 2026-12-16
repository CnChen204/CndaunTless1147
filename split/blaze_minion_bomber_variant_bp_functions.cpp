// Dauntless 1.14.7 — package blaze_minion_bomber_variant_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "blaze_minion_bomber_variant_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_blaze_minion_bomber_variant_bp_C_CallSpecificActorFunction(void* self, FName FunctionName) {
    Params::blaze_minion_bomber_variant_bp_C_CallSpecificActorFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "blaze_minion_bomber_variant_bp_C", "CallSpecificActorFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_blaze_minion_bomber_variant_bp_C_ExecuteUbergraph_blaze_minion_bomber_variant_bp(void* self, int32 EntryPoint) {
    Params::blaze_minion_bomber_variant_bp_C_ExecuteUbergraph_blaze_minion_bomber_variant_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "blaze_minion_bomber_variant_bp_C", "ExecuteUbergraph_blaze_minion_bomber_variant_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_blaze_minion_bomber_variant_bp_C_Explode(void* self) {
    Runtime::Exec(self, "blaze_minion_bomber_variant_bp_C", "Explode", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
