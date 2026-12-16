// Dauntless 1.14.7 — package rock_ice_dagger_look_at_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rock_ice_dagger_look_at_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_rock_ice_dagger_look_at_ns_C_GetNotifyName(void* self) {
    Params::rock_ice_dagger_look_at_ns_C_GetNotifyName p{};
    if (!Runtime::Exec(self, "rock_ice_dagger_look_at_ns_C", "GetNotifyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_rock_ice_dagger_look_at_ns_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::rock_ice_dagger_look_at_ns_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "rock_ice_dagger_look_at_ns_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_rock_ice_dagger_look_at_ns_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::rock_ice_dagger_look_at_ns_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "rock_ice_dagger_look_at_ns_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_rock_ice_dagger_look_at_ns_C_Received_NotifyTick(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float FrameDeltaTime) {
    Params::rock_ice_dagger_look_at_ns_C_Received_NotifyTick p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.FrameDeltaTime = FrameDeltaTime;
    if (!Runtime::Exec(self, "rock_ice_dagger_look_at_ns_C", "Received_NotifyTick", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
