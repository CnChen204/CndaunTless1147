// Dauntless 1.14.7 — package warrior_aspect_talent_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "warrior_aspect_talent_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_warrior_aspect_talent_buff_C_ExecuteUbergraph_warrior_aspect_talent_buff(void* self, int32 EntryPoint) {
    Params::warrior_aspect_talent_buff_C_ExecuteUbergraph_warrior_aspect_talent_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "warrior_aspect_talent_buff_C", "ExecuteUbergraph_warrior_aspect_talent_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_warrior_aspect_talent_buff_C_AvatarCheck(void* self) {
    Runtime::Exec(self, "warrior_aspect_talent_buff_C", "AvatarCheck", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
