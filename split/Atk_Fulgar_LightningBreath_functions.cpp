// Dauntless 1.14.7 — package Atk_Fulgar_LightningBreath 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Atk_Fulgar_LightningBreath_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_Atk_Fulgar_LightningBreath_C_ExecuteUbergraph_Atk_Fulgar_LightningBreath(void* self, int32 EntryPoint) {
    Params::Atk_Fulgar_LightningBreath_C_ExecuteUbergraph_Atk_Fulgar_LightningBreath p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "Atk_Fulgar_LightningBreath_C", "ExecuteUbergraph_Atk_Fulgar_LightningBreath", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
