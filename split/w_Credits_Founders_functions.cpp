// Dauntless 1.14.7 — package w_Credits_Founders 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_Credits_Founders_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_Credits_Founders_C_ExecuteUbergraph_w_Credits_Founders(void* self, int32 EntryPoint) {
    Params::w_Credits_Founders_C_ExecuteUbergraph_w_Credits_Founders p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_Credits_Founders_C", "ExecuteUbergraph_w_Credits_Founders", &p, (unsigned)sizeof(p))) return;
}

void Call_w_Credits_Founders_C_Founder_Names_Ready(void* self, FText& Founders) {
    Params::w_Credits_Founders_C_Founder_Names_Ready p{};
    p.Founders = Founders;
    if (!Runtime::Exec(self, "w_Credits_Founders_C", "Founder Names Ready", &p, (unsigned)sizeof(p))) return;
    Founders = p.Founders;
}

} // namespace Call
} // namespace CndaunTless
