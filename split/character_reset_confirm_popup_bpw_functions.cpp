// Dauntless 1.14.7 — package character_reset_confirm_popup_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "character_reset_confirm_popup_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_character_reset_confirm_popup_bpw_C_ExecuteUbergraph_character_reset_confirm_popup_bpw(void* self, int32 EntryPoint) {
    Params::character_reset_confirm_popup_bpw_C_ExecuteUbergraph_character_reset_confirm_popup_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "character_reset_confirm_popup_bpw_C", "ExecuteUbergraph_character_reset_confirm_popup_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
