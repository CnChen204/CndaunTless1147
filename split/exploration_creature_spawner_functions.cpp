// Dauntless 1.14.7 — package exploration_creature_spawner 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "exploration_creature_spawner_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_exploration_creature_spawner_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::exploration_creature_spawner_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "exploration_creature_spawner_C", "BndEvt__Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_exploration_creature_spawner_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::exploration_creature_spawner_C_BndEvt__Sphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "exploration_creature_spawner_C", "BndEvt__Sphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_exploration_creature_spawner_C_ExecuteUbergraph_exploration_creature_spawner(void* self, int32 EntryPoint) {
    Params::exploration_creature_spawner_C_ExecuteUbergraph_exploration_creature_spawner p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "exploration_creature_spawner_C", "ExecuteUbergraph_exploration_creature_spawner", &p, (unsigned)sizeof(p))) return;
}

void Call_exploration_creature_spawner_C_OnSpawnedActor(void* self, struct Actor* SpawnedActor, FGuid Guid, FGameplayTagContainer QueryTags) {
    Params::exploration_creature_spawner_C_OnSpawnedActor p{};
    p.SpawnedActor = SpawnedActor;
    p.Guid = Guid;
    p.QueryTags = QueryTags;
    if (!Runtime::Exec(self, "exploration_creature_spawner_C", "OnSpawnedActor", &p, (unsigned)sizeof(p))) return;
}

void Call_exploration_creature_spawner_C_OnSpawnedActorDestroyed(void* self, struct Actor* DestroyedActor) {
    Params::exploration_creature_spawner_C_OnSpawnedActorDestroyed p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "exploration_creature_spawner_C", "OnSpawnedActorDestroyed", &p, (unsigned)sizeof(p))) return;
}

void Call_exploration_creature_spawner_C_DeaggroCreatures(void* self) {
    Runtime::Exec(self, "exploration_creature_spawner_C", "DeaggroCreatures", nullptr, 0);
}

void Call_exploration_creature_spawner_C_FinishCooldown(void* self) {
    Runtime::Exec(self, "exploration_creature_spawner_C", "FinishCooldown", nullptr, 0);
}

void Call_exploration_creature_spawner_C_RefreshState(void* self) {
    Runtime::Exec(self, "exploration_creature_spawner_C", "RefreshState", nullptr, 0);
}

void Call_exploration_creature_spawner_C_TryResetSpawnTimer(void* self) {
    Runtime::Exec(self, "exploration_creature_spawner_C", "TryResetSpawnTimer", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
