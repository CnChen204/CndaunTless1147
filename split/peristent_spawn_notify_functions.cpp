// Dauntless 1.14.7 — package peristent_spawn_notify 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "peristent_spawn_notify_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_peristent_spawn_notify_C_FindActorPoolForSpawnedActors(void* self, struct Actor* Owning_Actor, struct PhxActorPool*& Actor_Pool) {
    Params::peristent_spawn_notify_C_FindActorPoolForSpawnedActors p{};
    p.Owning_Actor = Owning_Actor;
    p.Actor_Pool = Actor_Pool;
    if (!Runtime::Exec(self, "peristent_spawn_notify_C", "FindActorPoolForSpawnedActors", &p, (unsigned)sizeof(p))) return;
    Actor_Pool = p.Actor_Pool;
}

bool Call_peristent_spawn_notify_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::peristent_spawn_notify_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "peristent_spawn_notify_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_peristent_spawn_notify_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::peristent_spawn_notify_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "peristent_spawn_notify_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
