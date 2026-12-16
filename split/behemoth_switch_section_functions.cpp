// Dauntless 1.14.7 — package behemoth_switch_section 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_switch_section_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_behemoth_switch_section_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::behemoth_switch_section_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "behemoth_switch_section_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
