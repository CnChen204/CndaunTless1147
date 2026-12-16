// Dauntless 1.14.7 — package fifty_frostbite_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "fifty_frostbite_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_fifty_frostbite_talent_buff_C_ExecuteUbergraph_fifty_frostbite_talent_buff(void* self, int32 EntryPoint) {
    Params::fifty_frostbite_talent_buff_C_ExecuteUbergraph_fifty_frostbite_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "fifty_frostbite_talent_buff_C", "ExecuteUbergraph_fifty_frostbite_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_fifty_frostbite_talent_buff_C_KeepFrostbiteHigh(void* self) {
    Runtime::Exec(self, "fifty_frostbite_talent_buff_C", "KeepFrostbiteHigh", nullptr, 0);
}

void Call_fifty_frostbite_talent_buff_C_RegisterFrostbite(void* self) {
    Runtime::Exec(self, "fifty_frostbite_talent_buff_C", "RegisterFrostbite", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
