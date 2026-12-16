// Dauntless 1.14.7 — package escalation_avatar_corruption_active_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_avatar_corruption_active_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_avatar_corruption_active_buff_C_ExecuteUbergraph_escalation_avatar_corruption_active_buff(void* self, int32 EntryPoint) {
    Params::escalation_avatar_corruption_active_buff_C_ExecuteUbergraph_escalation_avatar_corruption_active_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_avatar_corruption_active_buff_C", "ExecuteUbergraph_escalation_avatar_corruption_active_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_escalation_avatar_corruption_active_buff_C_ActivateUmbral_Multi(void* self) {
    Runtime::Exec(self, "escalation_avatar_corruption_active_buff_C", "ActivateUmbral_Multi", nullptr, 0);
}

void Call_escalation_avatar_corruption_active_buff_C_EndAvatar(void* self) {
    Runtime::Exec(self, "escalation_avatar_corruption_active_buff_C", "EndAvatar", nullptr, 0);
}

void Call_escalation_avatar_corruption_active_buff_C_RemoveUmbral_Multi(void* self) {
    Runtime::Exec(self, "escalation_avatar_corruption_active_buff_C", "RemoveUmbral_Multi", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
