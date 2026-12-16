// Dauntless 1.14.7 — package poisonsoak_active_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poisonsoak_active_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poisonsoak_active_buff_C_ExecuteUbergraph_poisonsoak_active_buff(void* self, int32 EntryPoint) {
    Params::poisonsoak_active_buff_C_ExecuteUbergraph_poisonsoak_active_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "poisonsoak_active_buff_C", "ExecuteUbergraph_poisonsoak_active_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonsoak_active_buff_C_ActivateSoak_Multi(void* self) {
    Runtime::Exec(self, "poisonsoak_active_buff_C", "ActivateSoak_Multi", nullptr, 0);
}

void Call_poisonsoak_active_buff_C_EndSoak(void* self) {
    Runtime::Exec(self, "poisonsoak_active_buff_C", "EndSoak", nullptr, 0);
}

void Call_poisonsoak_active_buff_C_RemoveSoak_Multi(void* self) {
    Runtime::Exec(self, "poisonsoak_active_buff_C", "RemoveSoak_Multi", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
