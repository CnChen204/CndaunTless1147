// Dauntless 1.14.7 — package w_generic_tabs_widget_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_generic_tabs_widget_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_generic_tabs_widget_bpw_C_ExecuteUbergraph_w_generic_tabs_widget_bpw(void* self, int32 EntryPoint) {
    Params::w_generic_tabs_widget_bpw_C_ExecuteUbergraph_w_generic_tabs_widget_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_generic_tabs_widget_bpw_C", "ExecuteUbergraph_w_generic_tabs_widget_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_generic_tabs_widget_bpw_C_OnLoaded_A058EA6248D678A919D5DF9159DA483F(void* self, struct Object* Loaded) {
    Params::w_generic_tabs_widget_bpw_C_OnLoaded_A058EA6248D678A919D5DF9159DA483F p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_generic_tabs_widget_bpw_C", "OnLoaded_A058EA6248D678A919D5DF9159DA483F", &p, (unsigned)sizeof(p))) return;
}

void Call_w_generic_tabs_widget_bpw_C_OnLoaded_A058EA6248D678A919D5DF91CB3527F1(void* self, struct Object* Loaded) {
    Params::w_generic_tabs_widget_bpw_C_OnLoaded_A058EA6248D678A919D5DF91CB3527F1 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_generic_tabs_widget_bpw_C", "OnLoaded_A058EA6248D678A919D5DF91CB3527F1", &p, (unsigned)sizeof(p))) return;
}

void Call_w_generic_tabs_widget_bpw_C_UpdateButtonHints(void* self, TSoftObjectPtr<Texture2D>& PreviousButton, TSoftObjectPtr<Texture2D>& NextButton) {
    Params::w_generic_tabs_widget_bpw_C_UpdateButtonHints p{};
    p.PreviousButton = PreviousButton;
    p.NextButton = NextButton;
    if (!Runtime::Exec(self, "w_generic_tabs_widget_bpw_C", "UpdateButtonHints", &p, (unsigned)sizeof(p))) return;
    PreviousButton = p.PreviousButton;
    NextButton = p.NextButton;
}

} // namespace Call
} // namespace CndaunTless
