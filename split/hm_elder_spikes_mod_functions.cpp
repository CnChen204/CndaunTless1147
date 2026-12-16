// Dauntless 1.14.7 — package hm_elder_spikes_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "hm_elder_spikes_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_hm_elder_spikes_mod_C_BehemothDeath(void* self, struct ArchonBehemoth* Behemoth) {
    Params::hm_elder_spikes_mod_C_BehemothDeath p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "BehemothDeath", &p, (unsigned)sizeof(p))) return;
}

void Call_hm_elder_spikes_mod_C_ExecuteUbergraph_hm_elder_spikes_mod(void* self, int32 EntryPoint) {
    Params::hm_elder_spikes_mod_C_ExecuteUbergraph_hm_elder_spikes_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "ExecuteUbergraph_hm_elder_spikes_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_hm_elder_spikes_mod_C_FindElement(void* self, struct ArchonBehemoth* CurrentBehemoth, int32& Output_Get) {
    Params::hm_elder_spikes_mod_C_FindElement p{};
    p.CurrentBehemoth = CurrentBehemoth;
    p.Output_Get = Output_Get;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "FindElement", &p, (unsigned)sizeof(p))) return;
    Output_Get = p.Output_Get;
}

void Call_hm_elder_spikes_mod_C_GetDamageRow(void* self, FName DamageKey, FDamageTableData& DamageRow, float& DamageScale, bool& RowFound) {
    Params::hm_elder_spikes_mod_C_GetDamageRow p{};
    p.DamageKey = DamageKey;
    p.DamageRow = DamageRow;
    p.DamageScale = DamageScale;
    p.RowFound = RowFound;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "GetDamageRow", &p, (unsigned)sizeof(p))) return;
    DamageRow = p.DamageRow;
    DamageScale = p.DamageScale;
    RowFound = p.RowFound;
}

void Call_hm_elder_spikes_mod_C_Should_Show_Banner_Notification(void* self, struct ArchonPlayerController* Player, bool& bShow) {
    Params::hm_elder_spikes_mod_C_Should_Show_Banner_Notification p{};
    p.Player = Player;
    p.bShow = bShow;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "Should Show Banner Notification", &p, (unsigned)sizeof(p))) return;
    bShow = p.bShow;
}

void Call_hm_elder_spikes_mod_C_SpawnPlates(void* self, struct ArchonBehemoth* Behemoth) {
    Params::hm_elder_spikes_mod_C_SpawnPlates p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "hm_elder_spikes_mod_C", "SpawnPlates", &p, (unsigned)sizeof(p))) return;
}

void Call_hm_elder_spikes_mod_C_banner(void* self) {
    Runtime::Exec(self, "hm_elder_spikes_mod_C", "banner", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
