// Dauntless 1.14.7 — package bugbear_blaze_orb_bomb_projectile_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bugbear_blaze_orb_bomb_projectile_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_CalculateDamageRow(void* self, struct Actor* TargetActor, FDamageTableData& FinalDamageRow, float& DamageScale, bool& Succeeded) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_CalculateDamageRow p{};
    p.TargetActor = TargetActor;
    p.FinalDamageRow = FinalDamageRow;
    p.DamageScale = DamageScale;
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "CalculateDamageRow", &p, (unsigned)sizeof(p))) return;
    FinalDamageRow = p.FinalDamageRow;
    DamageScale = p.DamageScale;
    Succeeded = p.Succeeded;
}

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_ExecuteUbergraph_bugbear_blaze_orb_bomb_projectile_bp(void* self, int32 EntryPoint) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_ExecuteUbergraph_bugbear_blaze_orb_bomb_projectile_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "ExecuteUbergraph_bugbear_blaze_orb_bomb_projectile_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_GetFireTarget(void* self, FVector& FireTarget, TEnumAsByte<Erelative_or_world>& RelativeOrWorld) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_GetFireTarget p{};
    p.FireTarget = FireTarget;
    p.RelativeOrWorld = RelativeOrWorld;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "GetFireTarget", &p, (unsigned)sizeof(p))) return;
    FireTarget = p.FireTarget;
    RelativeOrWorld = p.RelativeOrWorld;
}

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_GetStartDelayDuration(void* self, float& StartDelay) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_GetStartDelayDuration p{};
    p.StartDelay = StartDelay;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "GetStartDelayDuration", &p, (unsigned)sizeof(p))) return;
    StartDelay = p.StartDelay;
}

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_ProjectileExploded(void* self, FVector ExplosionLocation, EProjectileExplodeType ExplodeType) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_ProjectileExploded p{};
    p.ExplosionLocation = ExplosionLocation;
    p.ExplodeType = ExplodeType;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "ProjectileExploded", &p, (unsigned)sizeof(p))) return;
}

void Call_bugbear_blaze_orb_bomb_projectile_bp_C_Redirect(void* self, FVector Direction, float MovementSpeed) {
    Params::bugbear_blaze_orb_bomb_projectile_bp_C_Redirect p{};
    p.Direction = Direction;
    p.MovementSpeed = MovementSpeed;
    if (!Runtime::Exec(self, "bugbear_blaze_orb_bomb_projectile_bp_C", "Redirect", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
