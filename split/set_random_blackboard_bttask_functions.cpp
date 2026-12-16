// Dauntless 1.14.7 — package set_random_blackboard_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "set_random_blackboard_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_set_random_blackboard_bttask_C_ExecuteUbergraph_set_random_blackboard_bttask(void* self, int32 EntryPoint) {
    Params::set_random_blackboard_bttask_C_ExecuteUbergraph_set_random_blackboard_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "set_random_blackboard_bttask_C", "ExecuteUbergraph_set_random_blackboard_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_set_random_blackboard_bttask_C_ReceiveExecute(void* self, struct Actor* OwnerActor) {
    Params::set_random_blackboard_bttask_C_ReceiveExecute p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "set_random_blackboard_bttask_C", "ReceiveExecute", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
