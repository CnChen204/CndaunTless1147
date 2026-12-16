// Dauntless 1.14.7 — package w_escalation_talent_tree 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_escalation_talent_tree_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_escalation_talent_tree_C_ExecuteUbergraph_w_escalation_talent_tree(void* self, int32 EntryPoint) {
    Params::w_escalation_talent_tree_C_ExecuteUbergraph_w_escalation_talent_tree p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_escalation_talent_tree_C", "ExecuteUbergraph_w_escalation_talent_tree", &p, (unsigned)sizeof(p))) return;
}

void Call_w_escalation_talent_tree_C_OnEscalationTalentsChanged(void* self, struct PlayerEscalationComponent* EscalationComponent) {
    Params::w_escalation_talent_tree_C_OnEscalationTalentsChanged p{};
    p.EscalationComponent = EscalationComponent;
    if (!Runtime::Exec(self, "w_escalation_talent_tree_C", "OnEscalationTalentsChanged", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_w_escalation_talent_tree_C_OnFocusReceived(void* self, FGeometry MyGeometry, FFocusEvent InFocusEvent) {
    Params::w_escalation_talent_tree_C_OnFocusReceived p{};
    p.MyGeometry = MyGeometry;
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "w_escalation_talent_tree_C", "OnFocusReceived", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
