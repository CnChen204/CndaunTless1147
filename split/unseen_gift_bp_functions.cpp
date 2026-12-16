// Dauntless 1.14.7 — package unseen_gift_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "unseen_gift_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_unseen_gift_bp_C_BndEvt__StaticMesh_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(void* self, struct PrimitiveComponent* HitComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit) {
    Params::unseen_gift_bp_C_BndEvt__StaticMesh_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature p{};
    p.HitComponent = HitComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "BndEvt__StaticMesh_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

void Call_unseen_gift_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature(void* self, struct ArchonInteractionUserComponent* User) {
    Params::unseen_gift_bp_C_BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature p{};
    p.User = User;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "BndEvt__base_interactioncode_component_K2Node_ComponentBoundEvent_0_OnUserCompletedInteraction__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_unseen_gift_bp_C_ExecuteUbergraph_unseen_gift_bp(void* self, int32 EntryPoint) {
    Params::unseen_gift_bp_C_ExecuteUbergraph_unseen_gift_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "ExecuteUbergraph_unseen_gift_bp", &p, (unsigned)sizeof(p))) return;
}

struct MarkerComponent* Call_unseen_gift_bp_C_GetMarkerComponent(void* self) {
    Params::unseen_gift_bp_C_GetMarkerComponent p{};
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "GetMarkerComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_unseen_gift_bp_C_MulticastUsed(void* self, struct Actor* User) {
    Params::unseen_gift_bp_C_MulticastUsed p{};
    p.User = User;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "MulticastUsed", &p, (unsigned)sizeof(p))) return;
}

void Call_unseen_gift_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::unseen_gift_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_unseen_gift_bp_C_Spawn_Decal(void* self, struct MaterialInterface* DecalMat, FLinearColor DecalCol, float Duration, float Range) {
    Params::unseen_gift_bp_C_Spawn_Decal p{};
    p.DecalMat = DecalMat;
    p.DecalCol = DecalCol;
    p.Duration = Duration;
    p.Range = Range;
    if (!Runtime::Exec(self, "unseen_gift_bp_C", "Spawn Decal", &p, (unsigned)sizeof(p))) return;
}

void Call_unseen_gift_bp_C_AuthTelegraphExpirySoon(void* self) {
    Runtime::Exec(self, "unseen_gift_bp_C", "AuthTelegraphExpirySoon", nullptr, 0);
}

void Call_unseen_gift_bp_C_MulticastShrink(void* self) {
    Runtime::Exec(self, "unseen_gift_bp_C", "MulticastShrink", nullptr, 0);
}

void Call_unseen_gift_bp_C_MulticastTelegraphExpirySoon(void* self) {
    Runtime::Exec(self, "unseen_gift_bp_C", "MulticastTelegraphExpirySoon", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
