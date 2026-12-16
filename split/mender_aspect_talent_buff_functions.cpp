// Dauntless 1.14.7 — package mender_aspect_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mender_aspect_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mender_aspect_talent_buff_C_ExecuteUbergraph_mender_aspect_talent_buff(void* self, int32 EntryPoint) {
    Params::mender_aspect_talent_buff_C_ExecuteUbergraph_mender_aspect_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mender_aspect_talent_buff_C", "ExecuteUbergraph_mender_aspect_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_mender_aspect_talent_buff_C_HealPulse(void* self) {
    Runtime::Exec(self, "mender_aspect_talent_buff_C", "HealPulse", nullptr, 0);
}

void Call_mender_aspect_talent_buff_C_MenderCheck(void* self) {
    Runtime::Exec(self, "mender_aspect_talent_buff_C", "MenderCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
