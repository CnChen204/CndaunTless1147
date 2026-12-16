// Dauntless 1.14.7 — package doomsday_orb_dir_indicator_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "doomsday_orb_dir_indicator_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_doomsday_orb_dir_indicator_buff_C_ExecuteUbergraph_doomsday_orb_dir_indicator_buff(void* self, int32 EntryPoint) {
    Params::doomsday_orb_dir_indicator_buff_C_ExecuteUbergraph_doomsday_orb_dir_indicator_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "doomsday_orb_dir_indicator_buff_C", "ExecuteUbergraph_doomsday_orb_dir_indicator_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_doomsday_orb_dir_indicator_buff_C_CustomEvent_0(void* self) {
    Runtime::Exec(self, "doomsday_orb_dir_indicator_buff_C", "CustomEvent_0", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
