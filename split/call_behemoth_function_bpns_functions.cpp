// Dauntless 1.14.7 — package call_behemoth_function_bpns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "call_behemoth_function_bpns_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_call_behemoth_function_bpns_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::call_behemoth_function_bpns_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "call_behemoth_function_bpns_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_call_behemoth_function_bpns_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::call_behemoth_function_bpns_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "call_behemoth_function_bpns_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_call_behemoth_function_bpns_C_Received_NotifyTick(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float FrameDeltaTime) {
    Params::call_behemoth_function_bpns_C_Received_NotifyTick p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.FrameDeltaTime = FrameDeltaTime;
    if (!Runtime::Exec(self, "call_behemoth_function_bpns_C", "Received_NotifyTick", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
