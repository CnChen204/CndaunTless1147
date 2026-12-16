// Dauntless 1.14.7 — package rapid_pull_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rapid_pull_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rapid_pull_ns_C_CanAppyBuffToActor(void* self, struct Actor* Actor, bool& Result) {
    Params::rapid_pull_ns_C_CanAppyBuffToActor p{};
    p.Actor_ = Actor;
    p.Result = Result;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "CanAppyBuffToActor", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

bool Call_rapid_pull_ns_C_CanNotifyPull(void* self, struct Object* WorldContextObject, struct Object* Owner, bool EnablePull) {
    Params::rapid_pull_ns_C_CanNotifyPull p{};
    p.WorldContextObject = WorldContextObject;
    p.Owner = Owner;
    p.EnablePull = EnablePull;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "CanNotifyPull", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_rapid_pull_ns_C_CanPullActor(void* self, struct Actor* Actor, bool& Result) {
    Params::rapid_pull_ns_C_CanPullActor p{};
    p.Actor_ = Actor;
    p.Result = Result;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "CanPullActor", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_rapid_pull_ns_C_GetAvailablePlayerTargets(void* self, struct Actor* Owner, FVector PullSourceLocation, TArray<Actor*>& Available_Targets) {
    Params::rapid_pull_ns_C_GetAvailablePlayerTargets p{};
    p.Owner = Owner;
    p.PullSourceLocation = PullSourceLocation;
    p.Available_Targets = Available_Targets;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "GetAvailablePlayerTargets", &p, (unsigned)sizeof(p))) return;
    Available_Targets = p.Available_Targets;
}

void Call_rapid_pull_ns_C_GetPullSource(void* self, struct Actor* Owner, bool& Found_Pull_Source, FVector& Pull_Source_Location) {
    Params::rapid_pull_ns_C_GetPullSource p{};
    p.Owner = Owner;
    p.Found_Pull_Source = Found_Pull_Source;
    p.Pull_Source_Location = Pull_Source_Location;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "GetPullSource", &p, (unsigned)sizeof(p))) return;
    Found_Pull_Source = p.Found_Pull_Source;
    Pull_Source_Location = p.Pull_Source_Location;
}

void Call_rapid_pull_ns_C_PullActors(void* self, struct Actor* Owner) {
    Params::rapid_pull_ns_C_PullActors p{};
    p.Owner = Owner;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "PullActors", &p, (unsigned)sizeof(p))) return;
}

bool Call_rapid_pull_ns_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::rapid_pull_ns_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_rapid_pull_ns_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::rapid_pull_ns_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_rapid_pull_ns_C_Received_NotifyTick(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float FrameDeltaTime) {
    Params::rapid_pull_ns_C_Received_NotifyTick p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.FrameDeltaTime = FrameDeltaTime;
    if (!Runtime::Exec(self, "rapid_pull_ns_C", "Received_NotifyTick", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
