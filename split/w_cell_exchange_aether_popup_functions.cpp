// Dauntless 1.14.7 — package w_cell_exchange_aether_popup 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_exchange_aether_popup_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_exchange_aether_popup_C_ExecuteUbergraph_w_cell_exchange_aether_popup(void* self, int32 EntryPoint) {
    Params::w_cell_exchange_aether_popup_C_ExecuteUbergraph_w_cell_exchange_aether_popup p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_exchange_aether_popup_C", "ExecuteUbergraph_w_cell_exchange_aether_popup", &p, (unsigned)sizeof(p))) return;
}

FText Call_w_cell_exchange_aether_popup_C_GetText_0(void* self) {
    Params::w_cell_exchange_aether_popup_C_GetText_0 p{};
    if (!Runtime::Exec(self, "w_cell_exchange_aether_popup_C", "GetText_0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_w_cell_exchange_aether_popup_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_cell_exchange_aether_popup_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_cell_exchange_aether_popup_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
