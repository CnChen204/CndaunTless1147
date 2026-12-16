// Dauntless 1.14.7 — package w_Credits_Copyright 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_Credits_Copyright_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_Credits_Copyright_C_ExecuteUbergraph_w_Credits_Copyright(void* self, int32 EntryPoint) {
    Params::w_Credits_Copyright_C_ExecuteUbergraph_w_Credits_Copyright p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_Credits_Copyright_C", "ExecuteUbergraph_w_Credits_Copyright", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
