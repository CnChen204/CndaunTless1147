// Dauntless 1.14.7 — package escalation_little_buddy_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_little_buddy_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_little_buddy_bp_C_AddBuddy(void* self, int32 Stack) {
    Params::escalation_little_buddy_bp_C_AddBuddy p{};
    p.Stack = Stack;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "AddBuddy", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_DebugDrawSplines(void* self, struct SplineComponent* Target, FLinearColor LineColor) {
    Params::escalation_little_buddy_bp_C_DebugDrawSplines p{};
    p.Target = Target;
    p.LineColor = LineColor;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "DebugDrawSplines", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_ExecuteUbergraph_escalation_little_buddy_bp(void* self, int32 EntryPoint) {
    Params::escalation_little_buddy_bp_C_ExecuteUbergraph_escalation_little_buddy_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "ExecuteUbergraph_escalation_little_buddy_bp", &p, (unsigned)sizeof(p))) return;
}

float Call_escalation_little_buddy_bp_C_FindDistance(void* self, struct SceneComponent* Target) {
    Params::escalation_little_buddy_bp_C_FindDistance p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "FindDistance", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_escalation_little_buddy_bp_C_GetTotalBonuses(void* self, float& DamageBonus) {
    Params::escalation_little_buddy_bp_C_GetTotalBonuses p{};
    p.DamageBonus = DamageBonus;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "GetTotalBonuses", &p, (unsigned)sizeof(p))) return;
    DamageBonus = p.DamageBonus;
}

void Call_escalation_little_buddy_bp_C_LookForTargets(void* self, bool& Found, TMap<PrimitiveComponent*, Actor*>& ComponentsAndOwners) {
    Params::escalation_little_buddy_bp_C_LookForTargets p{};
    p.Found = Found;
    p.ComponentsAndOwners = ComponentsAndOwners;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "LookForTargets", &p, (unsigned)sizeof(p))) return;
    Found = p.Found;
    ComponentsAndOwners = p.ComponentsAndOwners;
}

void Call_escalation_little_buddy_bp_C_MoveAndRotate(void* self, float DeltaTime) {
    Params::escalation_little_buddy_bp_C_MoveAndRotate p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "MoveAndRotate", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_MuzzleFlashAndAudio_MUlti(void* self, struct ParticleSystemComponent* Muzzle, struct ParticleSystemComponent* OwnerBuddy) {
    Params::escalation_little_buddy_bp_C_MuzzleFlashAndAudio_MUlti p{};
    p.Muzzle = Muzzle;
    p.OwnerBuddy = OwnerBuddy;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "MuzzleFlashAndAudio_MUlti", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::escalation_little_buddy_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_SortByDistance(void* self, TMap<PrimitiveComponent*, Actor*>& TargetMap, struct PrimitiveComponent*& ClosestComponent) {
    Params::escalation_little_buddy_bp_C_SortByDistance p{};
    p.TargetMap = TargetMap;
    p.ClosestComponent = ClosestComponent;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "SortByDistance", &p, (unsigned)sizeof(p))) return;
    TargetMap = p.TargetMap;
    ClosestComponent = p.ClosestComponent;
}

void Call_escalation_little_buddy_bp_C_SpawnBuddy(void* self, struct SceneComponent* BuddyVFX, struct SceneComponent* SpawnVFX) {
    Params::escalation_little_buddy_bp_C_SpawnBuddy p{};
    p.BuddyVFX = BuddyVFX;
    p.SpawnVFX = SpawnVFX;
    if (!Runtime::Exec(self, "escalation_little_buddy_bp_C", "SpawnBuddy", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_little_buddy_bp_C_AddBonusDamage(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "AddBonusDamage", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_DeactivateEmpowerVFX(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "DeactivateEmpowerVFX", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_DelayedDamage(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "DelayedDamage", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_EmpowerAudio_Multi(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "EmpowerAudio_Multi", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_RemoveEmpowerment(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "RemoveEmpowerment", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_ResetShot(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "ResetShot", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_SearchForTargets(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "SearchForTargets", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_SpawnAudio_Multi(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "SpawnAudio_Multi", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_StartCooldownFour(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "StartCooldownFour", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_StartCooldownOne(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "StartCooldownOne", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_StartCooldownThree(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "StartCooldownThree", nullptr, 0);
}

void Call_escalation_little_buddy_bp_C_StartCooldownTwo(void* self) {
    Runtime::Exec(self, "escalation_little_buddy_bp_C", "StartCooldownTwo", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
