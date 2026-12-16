// Dauntless 1.14.7 — package aoe_beaver_groundstomp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "aoe_beaver_groundstomp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_aoe_beaver_groundstomp_C_ExecuteUbergraph_aoe_beaver_groundstomp(void* self, int32 EntryPoint) {
    Params::aoe_beaver_groundstomp_C_ExecuteUbergraph_aoe_beaver_groundstomp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "aoe_beaver_groundstomp_C", "ExecuteUbergraph_aoe_beaver_groundstomp", &p, (unsigned)sizeof(p))) return;
}

void Call_aoe_beaver_groundstomp_C_CustomAOELogic(void* self) {
    Runtime::Exec(self, "aoe_beaver_groundstomp_C", "CustomAOELogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
