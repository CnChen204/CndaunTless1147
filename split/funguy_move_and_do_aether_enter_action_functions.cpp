// Dauntless 1.14.7 — package funguy_move_and_do_aether_enter_action 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "funguy_move_and_do_aether_enter_action_functions.hpp"

namespace CndaunTless {
namespace Call {

FPhxMoveAndDoTarget Call_funguy_move_and_do_aether_enter_action_C_Authority_SelectTarget(void* self) {
    Params::funguy_move_and_do_aether_enter_action_C_Authority_SelectTarget p{};
    if (!Runtime::Exec(self, "funguy_move_and_do_aether_enter_action_C", "Authority_SelectTarget", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
