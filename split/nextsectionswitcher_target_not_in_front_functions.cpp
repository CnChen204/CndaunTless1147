// Dauntless 1.14.7 — package nextsectionswitcher_target_not_in_front 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "nextsectionswitcher_target_not_in_front_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_nextsectionswitcher_target_not_in_front_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::nextsectionswitcher_target_not_in_front_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "nextsectionswitcher_target_not_in_front_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
