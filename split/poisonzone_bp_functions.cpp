// Dauntless 1.14.7 — package poisonzone_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "poisonzone_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_poisonzone_bp_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::poisonzone_bp_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "poisonzone_bp_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonzone_bp_C_ExecuteUbergraph_poisonzone_bp(void* self, int32 EntryPoint) {
    Params::poisonzone_bp_C_ExecuteUbergraph_poisonzone_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "poisonzone_bp_C", "ExecuteUbergraph_poisonzone_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonzone_bp_C_ReceiveActorBeginOverlap(void* self, struct Actor* OtherActor) {
    Params::poisonzone_bp_C_ReceiveActorBeginOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "poisonzone_bp_C", "ReceiveActorBeginOverlap", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonzone_bp_C_ReceiveActorEndOverlap(void* self, struct Actor* OtherActor) {
    Params::poisonzone_bp_C_ReceiveActorEndOverlap p{};
    p.OtherActor = OtherActor;
    if (!Runtime::Exec(self, "poisonzone_bp_C", "ReceiveActorEndOverlap", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonzone_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::poisonzone_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "poisonzone_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_poisonzone_bp_C_Multicast_RemoveDecal(void* self) {
    Runtime::Exec(self, "poisonzone_bp_C", "Multicast_RemoveDecal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
