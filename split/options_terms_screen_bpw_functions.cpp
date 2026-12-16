// Dauntless 1.14.7 — package options_terms_screen_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "options_terms_screen_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_options_terms_screen_bpw_C_ExecuteUbergraph_options_terms_screen_bpw(void* self, int32 EntryPoint) {
    Params::options_terms_screen_bpw_C_ExecuteUbergraph_options_terms_screen_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "options_terms_screen_bpw_C", "ExecuteUbergraph_options_terms_screen_bpw", &p, (unsigned)sizeof(p))) return;
}

FEventReply Call_options_terms_screen_bpw_C_OnKeyDown(void* self, FGeometry MyGeometry, FKeyEvent InKeyEvent) {
    Params::options_terms_screen_bpw_C_OnKeyDown p{};
    p.MyGeometry = MyGeometry;
    p.InKeyEvent = InKeyEvent;
    if (!Runtime::Exec(self, "options_terms_screen_bpw_C", "OnKeyDown", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_options_terms_screen_bpw_C_Screen_Close(void* self) {
    Runtime::Exec(self, "options_terms_screen_bpw_C", "Screen Close", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
