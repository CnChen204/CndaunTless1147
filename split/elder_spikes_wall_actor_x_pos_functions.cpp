// Dauntless 1.14.7 — package elder_spikes_wall_actor_x_pos 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "elder_spikes_wall_actor_x_pos_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_elder_spikes_wall_actor_x_pos_C_ExecuteUbergraph_elder_spikes_wall_actor_x_pos(void* self, int32 EntryPoint) {
    Params::elder_spikes_wall_actor_x_pos_C_ExecuteUbergraph_elder_spikes_wall_actor_x_pos p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "ExecuteUbergraph_elder_spikes_wall_actor_x_pos", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_pos_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::elder_spikes_wall_actor_x_pos_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_elder_spikes_wall_actor_x_pos_C_HitByAttack(void* self, struct Actor* DamagedActor, float DamageReceived, struct Controller* InstigatedBy, struct Actor* DamageCauser, FArchonAbilityDamageInfo& DamageInfo) {
    Params::elder_spikes_wall_actor_x_pos_C_HitByAttack p{};
    p.DamagedActor = DamagedActor;
    p.DamageReceived = DamageReceived;
    p.InstigatedBy = InstigatedBy;
    p.DamageCauser = DamageCauser;
    p.DamageInfo = DamageInfo;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "HitByAttack", &p, (unsigned)sizeof(p))) return;
    DamageInfo = p.DamageInfo;
}

void Call_elder_spikes_wall_actor_x_pos_C_OnBehemothGenericEvent(void* self, FGameplayTag EventTag) {
    Params::elder_spikes_wall_actor_x_pos_C_OnBehemothGenericEvent p{};
    p.EventTag = EventTag;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "OnBehemothGenericEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_pos_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::elder_spikes_wall_actor_x_pos_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_pos_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::elder_spikes_wall_actor_x_pos_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_pos_C_Set_Behemoth(void* self, struct Actor* InActor) {
    Params::elder_spikes_wall_actor_x_pos_C_Set_Behemoth p{};
    p.InActor = InActor;
    if (!Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "Set Behemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_elder_spikes_wall_actor_x_pos_C_CanExplode(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "CanExplode", nullptr, 0);
}

void Call_elder_spikes_wall_actor_x_pos_C_Jitter(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "Jitter", nullptr, 0);
}

void Call_elder_spikes_wall_actor_x_pos_C_ManageVFX(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "ManageVFX", nullptr, 0);
}

void Call_elder_spikes_wall_actor_x_pos_C_RemoveVisibility(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "RemoveVisibility", nullptr, 0);
}

void Call_elder_spikes_wall_actor_x_pos_C_SpinIt(void* self) {
    Runtime::Exec(self, "elder_spikes_wall_actor_x_pos_C", "SpinIt", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
