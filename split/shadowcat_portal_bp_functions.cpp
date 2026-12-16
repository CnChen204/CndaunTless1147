// Dauntless 1.14.7 — package shadowcat_portal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_portal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_portal_bp_C_AuthFindAndLockTarget(void* self, TEnumAsByte<Epattern_targetting_type> TargettingType) {
    Params::shadowcat_portal_bp_C_AuthFindAndLockTarget p{};
    p.TargettingType = TargettingType;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "AuthFindAndLockTarget", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_AuthSetShadowcatPeeking(void* self, bool IsPeeking) {
    Params::shadowcat_portal_bp_C_AuthSetShadowcatPeeking p{};
    p.IsPeeking = IsPeeking;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "AuthSetShadowcatPeeking", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_AuthSetTelegraphActive(void* self, bool TelegraphActive, FName TelegraphedAction, float TelegraphTime) {
    Params::shadowcat_portal_bp_C_AuthSetTelegraphActive p{};
    p.TelegraphActive = TelegraphActive;
    p.TelegraphedAction = TelegraphedAction;
    p.TelegraphTime = TelegraphTime;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "AuthSetTelegraphActive", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_DelayedCloneAttack(void* self, float Delay, FGuid DamageGUID) {
    Params::shadowcat_portal_bp_C_DelayedCloneAttack p{};
    p.Delay = Delay;
    p.DamageGUID = DamageGUID;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "DelayedCloneAttack", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_DoTwistTele(void* self, float Time) {
    Params::shadowcat_portal_bp_C_DoTwistTele p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "DoTwistTele", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_ExecuteUbergraph_shadowcat_portal_bp(void* self, int32 EntryPoint) {
    Params::shadowcat_portal_bp_C_ExecuteUbergraph_shadowcat_portal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "ExecuteUbergraph_shadowcat_portal_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_GetAttachPointTransform(void* self, FTransform& AttachPointTransform) {
    Params::shadowcat_portal_bp_C_GetAttachPointTransform p{};
    p.AttachPointTransform = AttachPointTransform;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "GetAttachPointTransform", &p, (unsigned)sizeof(p))) return;
    AttachPointTransform = p.AttachPointTransform;
}

void Call_shadowcat_portal_bp_C_GetPortalAttackPosition(void* self, float DistanceBehindPortalToSpawn, FVector& SpawnPos, FRotator& AimDir) {
    Params::shadowcat_portal_bp_C_GetPortalAttackPosition p{};
    p.DistanceBehindPortalToSpawn = DistanceBehindPortalToSpawn;
    p.SpawnPos = SpawnPos;
    p.AimDir = AimDir;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "GetPortalAttackPosition", &p, (unsigned)sizeof(p))) return;
    SpawnPos = p.SpawnPos;
    AimDir = p.AimDir;
}

void Call_shadowcat_portal_bp_C_MultiSetActiveDuration(void* self, float NewActiveDuration) {
    Params::shadowcat_portal_bp_C_MultiSetActiveDuration p{};
    p.NewActiveDuration = NewActiveDuration;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "MultiSetActiveDuration", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_MulticastAimPortal(void* self, FVector TargetPos) {
    Params::shadowcat_portal_bp_C_MulticastAimPortal p{};
    p.TargetPos = TargetPos;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "MulticastAimPortal", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_MulticastSetTelegraph(void* self, FName TelegraphedAction, bool TelegraphActive, float TelegraphTime) {
    Params::shadowcat_portal_bp_C_MulticastSetTelegraph p{};
    p.TelegraphedAction = TelegraphedAction;
    p.TelegraphActive = TelegraphActive;
    p.TelegraphTime = TelegraphTime;
    if (!Runtime::Exec(self, "shadowcat_portal_bp_C", "MulticastSetTelegraph", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_portal_bp_C_ClosePortal(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "ClosePortal", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_DoTelegraphEnd(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "DoTelegraphEnd", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_MultiClosePortal(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "MultiClosePortal", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_OnPortalClosed(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "OnPortalClosed", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_OnRep_IsShadowcatPeeking(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "OnRep_IsShadowcatPeeking", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_OnRep_IsShadowcatPeeking_BPCallable(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "OnRep_IsShadowcatPeeking_BPCallable", nullptr, 0);
}

void Call_shadowcat_portal_bp_C_OpenPortal(void* self) {
    Runtime::Exec(self, "shadowcat_portal_bp_C", "OpenPortal", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
