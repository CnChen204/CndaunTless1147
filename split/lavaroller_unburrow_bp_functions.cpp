// Dauntless 1.14.7 — package lavaroller_unburrow_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "lavaroller_unburrow_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_lavaroller_unburrow_bp_C_AuthApplyCustomPersistentEffects(void* self, struct Actor* Target) {
    Params::lavaroller_unburrow_bp_C_AuthApplyCustomPersistentEffects p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "AuthApplyCustomPersistentEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_unburrow_bp_C_EQSActorSpawned(void* self, struct Actor* Actor, FGuid Guid) {
    Params::lavaroller_unburrow_bp_C_EQSActorSpawned p{};
    p.Actor_ = Actor;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "EQSActorSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_unburrow_bp_C_EQSArchonProjectileSpawned(void* self, struct ArchonProjectile* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::lavaroller_unburrow_bp_C_EQSArchonProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "EQSArchonProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_unburrow_bp_C_EQSProjectileSpawned(void* self, struct projectile_base_bp_C* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::lavaroller_unburrow_bp_C_EQSProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "EQSProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_unburrow_bp_C_ExecuteUbergraph_lavaroller_unburrow_bp(void* self, int32 EntryPoint) {
    Params::lavaroller_unburrow_bp_C_ExecuteUbergraph_lavaroller_unburrow_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ExecuteUbergraph_lavaroller_unburrow_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_lavaroller_unburrow_bp_C_ModifyEQSGameplayData(void* self, Feqs_spawn_query EQSSpawnQuery, Feqs_spawn_query& NewEQSSpawnQuery, bool& ModifiedData) {
    Params::lavaroller_unburrow_bp_C_ModifyEQSGameplayData p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.NewEQSSpawnQuery = NewEQSSpawnQuery;
    p.ModifiedData = ModifiedData;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifyEQSGameplayData", &p, (unsigned)sizeof(p))) return;
    NewEQSSpawnQuery = p.NewEQSSpawnQuery;
    ModifiedData = p.ModifiedData;
}

void Call_lavaroller_unburrow_bp_C_ModifyEQSGameplaySpawnPosPostCalc(void* self, Feqs_spawn_query EQSSpawnQuery, FVector StartPosition, FVector FinalTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewPosition, bool& ModifiedPosition) {
    Params::lavaroller_unburrow_bp_C_ModifyEQSGameplaySpawnPosPostCalc p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.StartPosition = StartPosition;
    p.FinalTargetPosition = FinalTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewPosition = NewPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifyEQSGameplaySpawnPosPostCalc", &p, (unsigned)sizeof(p))) return;
    NewPosition = p.NewPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_lavaroller_unburrow_bp_C_ModifyEQSGameplaySpawnPosPreCalc(void* self, Feqs_spawn_query EQSSpawnQuery, FVector InitialStartPosition, FVector InitialTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewStartPosition, bool& ModifiedPosition) {
    Params::lavaroller_unburrow_bp_C_ModifyEQSGameplaySpawnPosPreCalc p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.InitialStartPosition = InitialStartPosition;
    p.InitialTargetPosition = InitialTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewStartPosition = NewStartPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifyEQSGameplaySpawnPosPreCalc", &p, (unsigned)sizeof(p))) return;
    NewStartPosition = p.NewStartPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQuery(void* self, FSpawnArchonProjectileQuery& SpawnArchonQuery, bool& ModifiedData, FSpawnArchonProjectileQuery& ModifiedSpawnArchonQuery) {
    Params::lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQuery p{};
    p.SpawnArchonQuery = SpawnArchonQuery;
    p.ModifiedData = ModifiedData;
    p.ModifiedSpawnArchonQuery = ModifiedSpawnArchonQuery;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifySpawnArchonProjectileQuery", &p, (unsigned)sizeof(p))) return;
    SpawnArchonQuery = p.SpawnArchonQuery;
    ModifiedData = p.ModifiedData;
    ModifiedSpawnArchonQuery = p.ModifiedSpawnArchonQuery;
}

void Call_lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQueryPosPostCalc(void* self, FSpawnArchonProjectileQuery SpawnQuery, FVector StartPosition, FVector FinalTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewPosition, bool& ModifiedPosition) {
    Params::lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQueryPosPostCalc p{};
    p.SpawnQuery = SpawnQuery;
    p.StartPosition = StartPosition;
    p.FinalTargetPosition = FinalTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewPosition = NewPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifySpawnArchonProjectileQueryPosPostCalc", &p, (unsigned)sizeof(p))) return;
    NewPosition = p.NewPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQueryPosPreCalc(void* self, FSpawnArchonProjectileQuery SpawnProjectileQuery, FVector InitialStartPosition, FVector InitialTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewStartPosition, bool& ModifiedPosition) {
    Params::lavaroller_unburrow_bp_C_ModifySpawnArchonProjectileQueryPosPreCalc p{};
    p.SpawnProjectileQuery = SpawnProjectileQuery;
    p.InitialStartPosition = InitialStartPosition;
    p.InitialTargetPosition = InitialTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewStartPosition = NewStartPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "lavaroller_unburrow_bp_C", "ModifySpawnArchonProjectileQueryPosPreCalc", &p, (unsigned)sizeof(p))) return;
    NewStartPosition = p.NewStartPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_lavaroller_unburrow_bp_C_AuthOnKilled(void* self) {
    Runtime::Exec(self, "lavaroller_unburrow_bp_C", "AuthOnKilled", nullptr, 0);
}

void Call_lavaroller_unburrow_bp_C_MultiEndEarly(void* self) {
    Runtime::Exec(self, "lavaroller_unburrow_bp_C", "MultiEndEarly", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
