// Dauntless 1.14.7 — package legendary_shock_part_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "legendary_shock_part_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_legendary_shock_part_bpc_C_ExecuteUbergraph_legendary_shock_part_bpc(void* self, int32 EntryPoint) {
    Params::legendary_shock_part_bpc_C_ExecuteUbergraph_legendary_shock_part_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "legendary_shock_part_bpc_C", "ExecuteUbergraph_legendary_shock_part_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_legendary_shock_part_bpc_C_DoWeaponSpecificEffects(void* self) {
    Runtime::Exec(self, "legendary_shock_part_bpc_C", "DoWeaponSpecificEffects", nullptr, 0);
}

void Call_legendary_shock_part_bpc_C_OnAbilityActivated(void* self) {
    Runtime::Exec(self, "legendary_shock_part_bpc_C", "OnAbilityActivated", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
