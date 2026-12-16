// Dauntless 1.14.7 — package paper_shield_mod_behe 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_shield_mod_behe_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_shield_mod_behe_C_AuthStartShield(void* self, TEnumAsByte<Ebehemoth_states_enum> State, TEnumAsByte<Ebehemoth_state_event> ChangeThatHappened) {
    Params::paper_shield_mod_behe_C_AuthStartShield p{};
    p.State = State;
    p.ChangeThatHappened = ChangeThatHappened;
    if (!Runtime::Exec(self, "paper_shield_mod_behe_C", "AuthStartShield", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_shield_mod_behe_C_ExecuteUbergraph_paper_shield_mod_behe(void* self, int32 EntryPoint) {
    Params::paper_shield_mod_behe_C_ExecuteUbergraph_paper_shield_mod_behe p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_shield_mod_behe_C", "ExecuteUbergraph_paper_shield_mod_behe", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
