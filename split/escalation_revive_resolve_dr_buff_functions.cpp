// Dauntless 1.14.7 — package escalation_revive_resolve_dr_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_revive_resolve_dr_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_revive_resolve_dr_buff_C_ExecuteUbergraph_escalation_revive_resolve_dr_buff(void* self, int32 EntryPoint) {
    Params::escalation_revive_resolve_dr_buff_C_ExecuteUbergraph_escalation_revive_resolve_dr_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "ExecuteUbergraph_escalation_revive_resolve_dr_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_revive_resolve_dr_buff_C_OnTagAdded(void* self, FGameplayTag& Tag) {
    Params::escalation_revive_resolve_dr_buff_C_OnTagAdded p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "OnTagAdded", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_escalation_revive_resolve_dr_buff_C_OnTagRemoved(void* self, FGameplayTag& Tag) {
    Params::escalation_revive_resolve_dr_buff_C_OnTagRemoved p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "OnTagRemoved", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_escalation_revive_resolve_dr_buff_C_ReviveEnded(void* self, struct ArchonInteractionUserComponent* User) {
    Params::escalation_revive_resolve_dr_buff_C_ReviveEnded p{};
    p.User = User;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "ReviveEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_revive_resolve_dr_buff_C_ReviveStarted(void* self, struct ArchonInteractionUserComponent* User) {
    Params::escalation_revive_resolve_dr_buff_C_ReviveStarted p{};
    p.User = User;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "ReviveStarted", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_revive_resolve_dr_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_revive_resolve_dr_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_revive_resolve_dr_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
