// Dauntless 1.14.7 — package spawn_multi_projectile_class_bpn 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "spawn_multi_projectile_class_bpn_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_spawn_multi_projectile_class_bpn_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::spawn_multi_projectile_class_bpn_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "spawn_multi_projectile_class_bpn_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
