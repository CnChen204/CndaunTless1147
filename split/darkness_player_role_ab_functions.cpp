// Dauntless 1.14.7 — package darkness_player_role_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "darkness_player_role_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_darkness_player_role_ab_C_ExecuteUbergraph_darkness_player_role_ab(void* self, int32 EntryPoint) {
    Params::darkness_player_role_ab_C_ExecuteUbergraph_darkness_player_role_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "darkness_player_role_ab_C", "ExecuteUbergraph_darkness_player_role_ab", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
