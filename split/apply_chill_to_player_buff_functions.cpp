// Dauntless 1.14.7 — package apply_chill_to_player_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "apply_chill_to_player_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_apply_chill_to_player_buff_C_ExecuteUbergraph_apply_chill_to_player_buff(void* self, int32 EntryPoint) {
    Params::apply_chill_to_player_buff_C_ExecuteUbergraph_apply_chill_to_player_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "apply_chill_to_player_buff_C", "ExecuteUbergraph_apply_chill_to_player_buff", &p, (unsigned)sizeof(p))) return;
}

bool Call_apply_chill_to_player_buff_C_IsChillImmune(void* self) {
    Params::apply_chill_to_player_buff_C_IsChillImmune p{};
    if (!Runtime::Exec(self, "apply_chill_to_player_buff_C", "IsChillImmune", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
