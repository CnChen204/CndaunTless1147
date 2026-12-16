// Dauntless 1.14.7 — package behemoth_try_set_state_notify 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_try_set_state_notify_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_behemoth_try_set_state_notify_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::behemoth_try_set_state_notify_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "behemoth_try_set_state_notify_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
