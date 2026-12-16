// Dauntless 1.14.7 — package escalation_talents_revolver 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_talents_revolver_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_talents_revolver_C_DamagedBehemoth(void* self, FPostMitigationDamageSummary PostMitDamageSummary, FGameplayTagContainer DamageTags, struct Actor* DamagedActor, FGameplayEffectContextHandle Context) {
    Params::escalation_talents_revolver_C_DamagedBehemoth p{};
    p.PostMitDamageSummary = PostMitDamageSummary;
    p.DamageTags = DamageTags;
    p.DamagedActor = DamagedActor;
    p.Context = Context;
    if (!Runtime::Exec(self, "escalation_talents_revolver_C", "DamagedBehemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_talents_revolver_C_ExecuteUbergraph_escalation_talents_revolver(void* self, int32 EntryPoint) {
    Params::escalation_talents_revolver_C_ExecuteUbergraph_escalation_talents_revolver p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_talents_revolver_C", "ExecuteUbergraph_escalation_talents_revolver", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_talents_revolver_C_ChooseandFireElement(void* self) {
    Runtime::Exec(self, "escalation_talents_revolver_C", "ChooseandFireElement", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
