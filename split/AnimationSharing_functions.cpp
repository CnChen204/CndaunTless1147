// Dauntless 1.14.7 — package AnimationSharing 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AnimationSharing_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AnimSharingStateInstance_GetInstancedActors(void* self, TArray<Actor*>& Actors) {
    Params::AnimSharingStateInstance_GetInstancedActors p{};
    p.Actors = Actors;
    if (!Runtime::Exec(self, "AnimSharingStateInstance", "GetInstancedActors", &p, (unsigned)sizeof(p))) return;
    Actors = p.Actors;
}

bool Call_AnimationSharingManager_AnimationSharingEnabled(void* self) {
    Params::AnimationSharingManager_AnimationSharingEnabled p{};
    if (!Runtime::Exec(self, "AnimationSharingManager", "AnimationSharingEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AnimationSharingManager_CreateAnimationSharingManager(void* self, struct Object* WorldContextObject, struct AnimationSharingSetup* Setup) {
    Params::AnimationSharingManager_CreateAnimationSharingManager p{};
    p.WorldContextObject = WorldContextObject;
    p.Setup = Setup;
    if (!Runtime::Exec(self, "AnimationSharingManager", "CreateAnimationSharingManager", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct AnimationSharingManager* Call_AnimationSharingManager_GetAnimationSharingManager(void* self, struct Object* WorldContextObject) {
    Params::AnimationSharingManager_GetAnimationSharingManager p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "AnimationSharingManager", "GetAnimationSharingManager", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AnimationSharingManager_RegisterActorWithSkeletonBP(void* self, struct Actor* InActor, struct Skeleton* SharingSkeleton) {
    Params::AnimationSharingManager_RegisterActorWithSkeletonBP p{};
    p.InActor = InActor;
    p.SharingSkeleton = SharingSkeleton;
    if (!Runtime::Exec(self, "AnimationSharingManager", "RegisterActorWithSkeletonBP", &p, (unsigned)sizeof(p))) return;
}

struct Enum* Call_AnimationSharingStateProcessor_GetAnimationStateEnum(void* self) {
    Params::AnimationSharingStateProcessor_GetAnimationStateEnum p{};
    if (!Runtime::Exec(self, "AnimationSharingStateProcessor", "GetAnimationStateEnum", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AnimationSharingStateProcessor_ProcessActorState(void* self, int32& OutState, struct Actor* InActor, uint8_t CurrentState, uint8_t OnDemandState, bool& bShouldProcess) {
    Params::AnimationSharingStateProcessor_ProcessActorState p{};
    p.OutState = OutState;
    p.InActor = InActor;
    p.CurrentState = CurrentState;
    p.OnDemandState = OnDemandState;
    p.bShouldProcess = bShouldProcess;
    if (!Runtime::Exec(self, "AnimationSharingStateProcessor", "ProcessActorState", &p, (unsigned)sizeof(p))) return;
    OutState = p.OutState;
    bShouldProcess = p.bShouldProcess;
}

} // namespace Call
} // namespace CndaunTless
