// Dauntless 1.14.7 — package aoe_mint_icicle_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_mint_icicle_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_mint_icicle_bp_C_ExecuteUbergraph_aoe_mint_icicle_bp(void* self, int32 EntryPoint) {
    Params::aoe_mint_icicle_bp_C_ExecuteUbergraph_aoe_mint_icicle_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_mint_icicle_bp_C", "ExecuteUbergraph_aoe_mint_icicle_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_mint_icicle_bp_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "aoe_mint_icicle_bp_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
