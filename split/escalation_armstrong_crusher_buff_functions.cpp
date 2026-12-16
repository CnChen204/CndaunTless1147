// Dauntless 1.14.7 — package escalation_armstrong_crusher_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_armstrong_crusher_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_armstrong_crusher_buff_C_ExecuteUbergraph_escalation_armstrong_crusher_buff(void* self, int32 EntryPoint) {
    Params::escalation_armstrong_crusher_buff_C_ExecuteUbergraph_escalation_armstrong_crusher_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_armstrong_crusher_buff_C", "ExecuteUbergraph_escalation_armstrong_crusher_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_armstrong_crusher_buff_C_Part_Broken(void* self, struct Actor* MonsterPart, struct Actor* PlayerState) {
    Params::escalation_armstrong_crusher_buff_C_Part_Broken p{};
    p.MonsterPart = MonsterPart;
    p.PlayerState = PlayerState;
    if (!Runtime::Exec(self, "escalation_armstrong_crusher_buff_C", "Part Broken", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
