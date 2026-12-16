// Dauntless 1.14.7 — package radiant_puzzle_reward_anchor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_puzzle_reward_anchor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_puzzle_reward_anchor_C_BndEvt__radiant_puzzle_reward_anchor_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::radiant_puzzle_reward_anchor_C_BndEvt__radiant_puzzle_reward_anchor_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "radiant_puzzle_reward_anchor_C", "BndEvt__radiant_puzzle_reward_anchor_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_radiant_puzzle_reward_anchor_C_ExecuteUbergraph_radiant_puzzle_reward_anchor(void* self, int32 EntryPoint) {
    Params::radiant_puzzle_reward_anchor_C_ExecuteUbergraph_radiant_puzzle_reward_anchor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_puzzle_reward_anchor_C", "ExecuteUbergraph_radiant_puzzle_reward_anchor", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_puzzle_reward_anchor_C_Staggered_Set_World_Location(void* self, struct SceneComponent* Scene, FVector World_Location, float Timeline, float Order, float Spin, struct StaticMeshComponent* Pipe) {
    Params::radiant_puzzle_reward_anchor_C_Staggered_Set_World_Location p{};
    p.Scene = Scene;
    p.World_Location = World_Location;
    p.Timeline = Timeline;
    p.Order = Order;
    p.Spin = Spin;
    p.Pipe = Pipe;
    if (!Runtime::Exec(self, "radiant_puzzle_reward_anchor_C", "Staggered Set World Location", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_puzzle_reward_anchor_C_MOVE_THE_CUBE(void* self) {
    Runtime::Exec(self, "radiant_puzzle_reward_anchor_C", "MOVE THE CUBE", nullptr, 0);
}

void Call_radiant_puzzle_reward_anchor_C_TestSuccess(void* self) {
    Runtime::Exec(self, "radiant_puzzle_reward_anchor_C", "TestSuccess", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
