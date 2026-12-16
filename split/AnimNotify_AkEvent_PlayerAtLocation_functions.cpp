// Dauntless 1.14.7 — package AnimNotify_AkEvent_PlayerAtLocation 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AnimNotify_AkEvent_PlayerAtLocation_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_AnimNotify_AkEvent_PlayerAtLocation_C_OnAnimNotifyCreated(void* self, FAnimNotifyEvent& ContainingAnimNotifyEvent) {
    Params::AnimNotify_AkEvent_PlayerAtLocation_C_OnAnimNotifyCreated p{};
    p.ContainingAnimNotifyEvent = ContainingAnimNotifyEvent;
    if (!Runtime::Exec(self, "AnimNotify_AkEvent_PlayerAtLocation_C", "OnAnimNotifyCreated", &p, (unsigned)sizeof(p))) return false;
    ContainingAnimNotifyEvent = p.ContainingAnimNotifyEvent;
    return p.ReturnValue;
}

void Call_AnimNotify_AkEvent_PlayerAtLocation_C_PlayEvent(void* self, struct SceneComponent* TargetComponent) {
    Params::AnimNotify_AkEvent_PlayerAtLocation_C_PlayEvent p{};
    p.TargetComponent = TargetComponent;
    if (!Runtime::Exec(self, "AnimNotify_AkEvent_PlayerAtLocation_C", "PlayEvent", &p, (unsigned)sizeof(p))) return;
}

bool Call_AnimNotify_AkEvent_PlayerAtLocation_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::AnimNotify_AkEvent_PlayerAtLocation_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "AnimNotify_AkEvent_PlayerAtLocation_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
