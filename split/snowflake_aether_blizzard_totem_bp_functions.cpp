// Dauntless 1.14.7 — package snowflake_aether_blizzard_totem_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "snowflake_aether_blizzard_totem_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_snowflake_aether_blizzard_totem_bp_C_ApplyImpact(void* self, FVector Position, FVector Direction, float DurationScale, float MagnitudeScale) {
    Params::snowflake_aether_blizzard_totem_bp_C_ApplyImpact p{};
    p.Position = Position;
    p.Direction = Direction;
    p.DurationScale = DurationScale;
    p.MagnitudeScale = MagnitudeScale;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "ApplyImpact", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_aether_blizzard_totem_bp_C_ExecuteUbergraph_snowflake_aether_blizzard_totem_bp(void* self, int32 EntryPoint) {
    Params::snowflake_aether_blizzard_totem_bp_C_ExecuteUbergraph_snowflake_aether_blizzard_totem_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "ExecuteUbergraph_snowflake_aether_blizzard_totem_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_aether_blizzard_totem_bp_C_GameplayCue_Combat_OnDamageReceived(void* self, TEnumAsByte<EGameplayCueEvent> EventType, FGameplayCueParameters Parameters) {
    Params::snowflake_aether_blizzard_totem_bp_C_GameplayCue_Combat_OnDamageReceived p{};
    p.EventType = EventType;
    p.Parameters = Parameters;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "GameplayCue.Combat.OnDamageReceived", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_aether_blizzard_totem_bp_C_On_Entered_FXVolume(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::snowflake_aether_blizzard_totem_bp_C_On_Entered_FXVolume p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "On Entered FXVolume", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_snowflake_aether_blizzard_totem_bp_C_On_Exited_FXVolume(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
    Params::snowflake_aether_blizzard_totem_bp_C_On_Exited_FXVolume p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "On Exited FXVolume", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_aether_blizzard_totem_bp_C_ReceiveAnyDamage(void* self, float Damage, struct DamageType* DamageType, struct Controller* InstigatedBy, struct Actor* DamageCauser) {
    Params::snowflake_aether_blizzard_totem_bp_C_ReceiveAnyDamage p{};
    p.Damage = Damage;
    p.DamageType_ = DamageType;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    if (!Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "ReceiveAnyDamage", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_aether_blizzard_totem_bp_C_AuthDie(void* self) {
    Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "AuthDie", nullptr, 0);
}

void Call_snowflake_aether_blizzard_totem_bp_C_OnRep_Health(void* self) {
    Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "OnRep_Health", nullptr, 0);
}

void Call_snowflake_aether_blizzard_totem_bp_C_SpawnedActor_Cleanup(void* self) {
    Runtime::Exec(self, "snowflake_aether_blizzard_totem_bp_C", "SpawnedActor_Cleanup", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
