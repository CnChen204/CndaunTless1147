// Dauntless 1.14.7 — package randall_portaltrain_spline_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "randall_portaltrain_spline_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_randall_portaltrain_spline_bp_C_AllowBeamToPierce(void* self, FHitResult& Hit, bool& Pierce) {
    Params::randall_portaltrain_spline_bp_C_AllowBeamToPierce p{};
    p.Hit = Hit;
    p.Pierce_ = Pierce;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "AllowBeamToPierce", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
    Pierce = p.Pierce_;
}

void Call_randall_portaltrain_spline_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::randall_portaltrain_spline_bp_C_BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "BndEvt__Capsule_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_randall_portaltrain_spline_bp_C_CanHitCBPushPullTarget(void* self, struct PrimitiveComponent* ComponentHit, bool& Hits) {
    Params::randall_portaltrain_spline_bp_C_CanHitCBPushPullTarget p{};
    p.ComponentHit = ComponentHit;
    p.Hits_ = Hits;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "CanHitCBPushPullTarget", &p, (unsigned)sizeof(p))) return;
    Hits = p.Hits_;
}

void Call_randall_portaltrain_spline_bp_C_EQSActorSpawned(void* self, struct Actor* Actor, FGuid Guid) {
    Params::randall_portaltrain_spline_bp_C_EQSActorSpawned p{};
    p.Actor_ = Actor;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "EQSActorSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_EQSArchonProjectileSpawned(void* self, struct ArchonProjectile* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::randall_portaltrain_spline_bp_C_EQSArchonProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "EQSArchonProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_EQSProjectileSpawned(void* self, struct projectile_base_bp_C* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::randall_portaltrain_spline_bp_C_EQSProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "EQSProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_ExecuteUbergraph_randall_portaltrain_spline_bp(void* self, int32 EntryPoint) {
    Params::randall_portaltrain_spline_bp_C_ExecuteUbergraph_randall_portaltrain_spline_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ExecuteUbergraph_randall_portaltrain_spline_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_GetDefaultElementalAttackType(void* self, EArchonElementType& DefaultElementalAttackType) {
    Params::randall_portaltrain_spline_bp_C_GetDefaultElementalAttackType p{};
    p.DefaultElementalAttackType = DefaultElementalAttackType;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetDefaultElementalAttackType", &p, (unsigned)sizeof(p))) return;
    DefaultElementalAttackType = p.DefaultElementalAttackType;
}

void Call_randall_portaltrain_spline_bp_C_GetFallbackProjectileSpawnOffset(void* self, FVector& Offset) {
    Params::randall_portaltrain_spline_bp_C_GetFallbackProjectileSpawnOffset p{};
    p.Offset = Offset;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetFallbackProjectileSpawnOffset", &p, (unsigned)sizeof(p))) return;
    Offset = p.Offset;
}

void Call_randall_portaltrain_spline_bp_C_GetLockOnSockets(void* self, TArray<FName>& SocketNames) {
    Params::randall_portaltrain_spline_bp_C_GetLockOnSockets p{};
    p.SocketNames = SocketNames;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetLockOnSockets", &p, (unsigned)sizeof(p))) return;
    SocketNames = p.SocketNames;
}

void Call_randall_portaltrain_spline_bp_C_GetLookAtAlpha(void* self, float& LookAtAlpha) {
    Params::randall_portaltrain_spline_bp_C_GetLookAtAlpha p{};
    p.LookAtAlpha = LookAtAlpha;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetLookAtAlpha", &p, (unsigned)sizeof(p))) return;
    LookAtAlpha = p.LookAtAlpha;
}

void Call_randall_portaltrain_spline_bp_C_GetLookAtVector(void* self, FVector& LookAtVector) {
    Params::randall_portaltrain_spline_bp_C_GetLookAtVector p{};
    p.LookAtVector = LookAtVector;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetLookAtVector", &p, (unsigned)sizeof(p))) return;
    LookAtVector = p.LookAtVector;
}

void Call_randall_portaltrain_spline_bp_C_GetMesh(void* self, struct SkeletalMeshComponent*& SkeletalMesh) {
    Params::randall_portaltrain_spline_bp_C_GetMesh p{};
    p.SkeletalMesh = SkeletalMesh;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetMesh", &p, (unsigned)sizeof(p))) return;
    SkeletalMesh = p.SkeletalMesh;
}

void Call_randall_portaltrain_spline_bp_C_GetMeterGainScale(void* self, float& Scale) {
    Params::randall_portaltrain_spline_bp_C_GetMeterGainScale p{};
    p.Scale = Scale;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "GetMeterGainScale", &p, (unsigned)sizeof(p))) return;
    Scale = p.Scale;
}

void Call_randall_portaltrain_spline_bp_C_HandleHit_Client(void* self, struct Actor* Damager, struct Actor* DamagedActor, FArchonCombatHitParams Params, bool bHitWouldHaveSucceededOnServer) {
    Params::randall_portaltrain_spline_bp_C_HandleHit_Client p{};
    p.Damager = Damager;
    p.DamagedActor = DamagedActor;
    p.Params = Params;
    p.bHitWouldHaveSucceededOnServer = bHitWouldHaveSucceededOnServer;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "HandleHit_Client", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_HandleHit_Server(void* self, struct Actor* Damager, struct Actor* DamagedActor, FArchonCombatHitParams Params) {
    Params::randall_portaltrain_spline_bp_C_HandleHit_Server p{};
    p.Damager = Damager;
    p.DamagedActor = DamagedActor;
    p.Params = Params;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "HandleHit_Server", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_IgnoreEQSCharacterCapsuleAdjust(void* self, bool& IgnoreEQSCharacterCapsuleAdjust) {
    Params::randall_portaltrain_spline_bp_C_IgnoreEQSCharacterCapsuleAdjust p{};
    p.IgnoreEQSCharacterCapsuleAdjust = IgnoreEQSCharacterCapsuleAdjust;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "IgnoreEQSCharacterCapsuleAdjust", &p, (unsigned)sizeof(p))) return;
    IgnoreEQSCharacterCapsuleAdjust = p.IgnoreEQSCharacterCapsuleAdjust;
}

void Call_randall_portaltrain_spline_bp_C_ModifyEQSGameplayData(void* self, Feqs_spawn_query EQSSpawnQuery, Feqs_spawn_query& NewEQSSpawnQuery, bool& ModifiedData) {
    Params::randall_portaltrain_spline_bp_C_ModifyEQSGameplayData p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.NewEQSSpawnQuery = NewEQSSpawnQuery;
    p.ModifiedData = ModifiedData;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifyEQSGameplayData", &p, (unsigned)sizeof(p))) return;
    NewEQSSpawnQuery = p.NewEQSSpawnQuery;
    ModifiedData = p.ModifiedData;
}

void Call_randall_portaltrain_spline_bp_C_ModifyEQSGameplaySpawnPosPostCalc(void* self, Feqs_spawn_query EQSSpawnQuery, FVector StartPosition, FVector FinalTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewPosition, bool& ModifiedPosition) {
    Params::randall_portaltrain_spline_bp_C_ModifyEQSGameplaySpawnPosPostCalc p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.StartPosition = StartPosition;
    p.FinalTargetPosition = FinalTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewPosition = NewPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifyEQSGameplaySpawnPosPostCalc", &p, (unsigned)sizeof(p))) return;
    NewPosition = p.NewPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_randall_portaltrain_spline_bp_C_ModifyEQSGameplaySpawnPosPreCalc(void* self, Feqs_spawn_query EQSSpawnQuery, FVector InitialStartPosition, FVector InitialTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewStartPosition, bool& ModifiedPosition) {
    Params::randall_portaltrain_spline_bp_C_ModifyEQSGameplaySpawnPosPreCalc p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.InitialStartPosition = InitialStartPosition;
    p.InitialTargetPosition = InitialTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewStartPosition = NewStartPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifyEQSGameplaySpawnPosPreCalc", &p, (unsigned)sizeof(p))) return;
    NewStartPosition = p.NewStartPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQuery(void* self, FSpawnArchonProjectileQuery& SpawnArchonQuery, bool& ModifiedData, FSpawnArchonProjectileQuery& ModifiedSpawnArchonQuery) {
    Params::randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQuery p{};
    p.SpawnArchonQuery = SpawnArchonQuery;
    p.ModifiedData = ModifiedData;
    p.ModifiedSpawnArchonQuery = ModifiedSpawnArchonQuery;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifySpawnArchonProjectileQuery", &p, (unsigned)sizeof(p))) return;
    SpawnArchonQuery = p.SpawnArchonQuery;
    ModifiedData = p.ModifiedData;
    ModifiedSpawnArchonQuery = p.ModifiedSpawnArchonQuery;
}

void Call_randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQueryPosPostCalc(void* self, FSpawnArchonProjectileQuery SpawnQuery, FVector StartPosition, FVector FinalTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewPosition, bool& ModifiedPosition) {
    Params::randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQueryPosPostCalc p{};
    p.SpawnQuery = SpawnQuery;
    p.StartPosition = StartPosition;
    p.FinalTargetPosition = FinalTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewPosition = NewPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifySpawnArchonProjectileQueryPosPostCalc", &p, (unsigned)sizeof(p))) return;
    NewPosition = p.NewPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQueryPosPreCalc(void* self, FSpawnArchonProjectileQuery SpawnProjectileQuery, FVector InitialStartPosition, FVector InitialTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewStartPosition, bool& ModifiedPosition) {
    Params::randall_portaltrain_spline_bp_C_ModifySpawnArchonProjectileQueryPosPreCalc p{};
    p.SpawnProjectileQuery = SpawnProjectileQuery;
    p.InitialStartPosition = InitialStartPosition;
    p.InitialTargetPosition = InitialTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewStartPosition = NewStartPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ModifySpawnArchonProjectileQueryPosPreCalc", &p, (unsigned)sizeof(p))) return;
    NewStartPosition = p.NewStartPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_randall_portaltrain_spline_bp_C_MultiProjLobbedVFXTell(void* self, FVector Location) {
    Params::randall_portaltrain_spline_bp_C_MultiProjLobbedVFXTell p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "MultiProjLobbedVFXTell", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_Multidraw(void* self, FVector Center) {
    Params::randall_portaltrain_spline_bp_C_Multidraw p{};
    p.Center = Center;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "Multidraw", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::randall_portaltrain_spline_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_SetCameraLockOnTargetSocket(void* self, FName TargetSocket) {
    Params::randall_portaltrain_spline_bp_C_SetCameraLockOnTargetSocket p{};
    p.TargetSocket = TargetSocket;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "SetCameraLockOnTargetSocket", &p, (unsigned)sizeof(p))) return;
}

void Call_randall_portaltrain_spline_bp_C_ShouldPlayMonsterHitSounds(void* self, bool& ShouldPlayMonsterHitSounds) {
    Params::randall_portaltrain_spline_bp_C_ShouldPlayMonsterHitSounds p{};
    p.ShouldPlayMonsterHitSounds = ShouldPlayMonsterHitSounds;
    if (!Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ShouldPlayMonsterHitSounds", &p, (unsigned)sizeof(p))) return;
    ShouldPlayMonsterHitSounds = p.ShouldPlayMonsterHitSounds;
}

void Call_randall_portaltrain_spline_bp_C_ClearLockOnCameraTarget(void* self) {
    Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ClearLockOnCameraTarget", nullptr, 0);
}

void Call_randall_portaltrain_spline_bp_C_ExplodeADecal(void* self) {
    Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "ExplodeADecal", nullptr, 0);
}

void Call_randall_portaltrain_spline_bp_C_InitializeActorMovement(void* self) {
    Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "InitializeActorMovement", nullptr, 0);
}

void Call_randall_portaltrain_spline_bp_C_SetupFadeOut(void* self) {
    Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "SetupFadeOut", nullptr, 0);
}

void Call_randall_portaltrain_spline_bp_C_SpawnProjectile(void* self) {
    Runtime::Exec(self, "randall_portaltrain_spline_bp_C", "SpawnProjectile", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
