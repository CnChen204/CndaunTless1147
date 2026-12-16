// Dauntless 1.14.7 — package crowbear_alpha_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_alpha_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_alpha_bp_C_ExecuteUbergraph_crowbear_alpha_bp(void* self, int32 EntryPoint) {
    Params::crowbear_alpha_bp_C_ExecuteUbergraph_crowbear_alpha_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_alpha_bp_C", "ExecuteUbergraph_crowbear_alpha_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_bp_C_OnBehemothAetherStateChanged_Event_0(void* self, struct ArchonBehemoth* Behemoth, bool bIsAetherCharged) {
    Params::crowbear_alpha_bp_C_OnBehemothAetherStateChanged_Event_0 p{};
    p.Behemoth = Behemoth;
    p.bIsAetherCharged = bIsAetherCharged;
    if (!Runtime::Exec(self, "crowbear_alpha_bp_C", "OnBehemothAetherStateChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_bp_C_ChargeUP(void* self) {
    Runtime::Exec(self, "crowbear_alpha_bp_C", "ChargeUP", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
