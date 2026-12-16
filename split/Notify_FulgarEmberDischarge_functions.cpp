// Dauntless 1.14.7 — package Notify_FulgarEmberDischarge 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Notify_FulgarEmberDischarge_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_Notify_FulgarEmberDischarge_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::Notify_FulgarEmberDischarge_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "Notify_FulgarEmberDischarge_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
