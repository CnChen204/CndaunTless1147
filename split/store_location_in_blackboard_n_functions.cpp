// Dauntless 1.14.7 — package store_location_in_blackboard_n 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "store_location_in_blackboard_n_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_store_location_in_blackboard_n_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::store_location_in_blackboard_n_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "store_location_in_blackboard_n_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
