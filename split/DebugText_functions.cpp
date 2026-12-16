// Dauntless 1.14.7 — package DebugText 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "DebugText_functions.hpp"

namespace CndaunTless {
namespace Call {

FText Call_DebugText_C_GetText_0(void* self) {
    Params::DebugText_C_GetText_0 p{};
    if (!Runtime::Exec(self, "DebugText_C", "GetText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
