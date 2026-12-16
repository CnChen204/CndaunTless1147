// Dauntless 1.14.7 — package escalation_crash_course_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_crash_course_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_crash_course_buff_C_ExecuteUbergraph_escalation_crash_course_buff(void* self, int32 EntryPoint) {
    Params::escalation_crash_course_buff_C_ExecuteUbergraph_escalation_crash_course_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_crash_course_buff_C", "ExecuteUbergraph_escalation_crash_course_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_crash_course_buff_C_Text_Multi(void* self, FString Name) {
    Params::escalation_crash_course_buff_C_Text_Multi p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_crash_course_buff_C", "Text_Multi", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_crash_course_buff_C_CheckForSquad(void* self) {
    Runtime::Exec(self, "escalation_crash_course_buff_C", "CheckForSquad", nullptr, 0);
}

void Call_escalation_crash_course_buff_C_CheckForSquadEvent(void* self) {
    Runtime::Exec(self, "escalation_crash_course_buff_C", "CheckForSquadEvent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
