// Dauntless 1.14.7 — package conditional_apply_buffs_notify 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_apply_buffs_notify_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_conditional_apply_buffs_notify_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::conditional_apply_buffs_notify_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "conditional_apply_buffs_notify_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
