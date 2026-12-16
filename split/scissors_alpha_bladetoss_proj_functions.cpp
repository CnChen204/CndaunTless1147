// Dauntless 1.14.7 — package scissors_alpha_bladetoss_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "scissors_alpha_bladetoss_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_scissors_alpha_bladetoss_proj_C_BndEvt__Damage_Collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::scissors_alpha_bladetoss_proj_C_BndEvt__Damage_Collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "scissors_alpha_bladetoss_proj_C", "BndEvt__Damage Collision_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_scissors_alpha_bladetoss_proj_C_ExecuteUbergraph_scissors_alpha_bladetoss_proj(void* self, int32 EntryPoint) {
    Params::scissors_alpha_bladetoss_proj_C_ExecuteUbergraph_scissors_alpha_bladetoss_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "scissors_alpha_bladetoss_proj_C", "ExecuteUbergraph_scissors_alpha_bladetoss_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_alpha_bladetoss_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::scissors_alpha_bladetoss_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "scissors_alpha_bladetoss_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_scissors_alpha_bladetoss_proj_C_AuthSweepHitEvent(void* self) {
    Runtime::Exec(self, "scissors_alpha_bladetoss_proj_C", "AuthSweepHitEvent", nullptr, 0);
}

void Call_scissors_alpha_bladetoss_proj_C_UserConstructionScript(void* self) {
    Runtime::Exec(self, "scissors_alpha_bladetoss_proj_C", "UserConstructionScript", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
