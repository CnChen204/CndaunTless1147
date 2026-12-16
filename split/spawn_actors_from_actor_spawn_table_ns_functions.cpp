// Dauntless 1.14.7 — package spawn_actors_from_actor_spawn_table_ns 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "spawn_actors_from_actor_spawn_table_ns_functions.hpp"

namespace CndaunTless {
namespace Call {

bool Call_spawn_actors_from_actor_spawn_table_ns_C_Received_NotifyBegin(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation, float TotalDuration) {
    Params::spawn_actors_from_actor_spawn_table_ns_C_Received_NotifyBegin p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    p.TotalDuration = TotalDuration;
    if (!Runtime::Exec(self, "spawn_actors_from_actor_spawn_table_ns_C", "Received_NotifyBegin", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_spawn_actors_from_actor_spawn_table_ns_C_Received_NotifyEnd(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::spawn_actors_from_actor_spawn_table_ns_C_Received_NotifyEnd p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "spawn_actors_from_actor_spawn_table_ns_C", "Received_NotifyEnd", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
