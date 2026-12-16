// Dauntless 1.14.7 — package w_options_category_tabs 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_category_tabs_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_category_tabs_C_ExecuteUbergraph_w_options_category_tabs(void* self, int32 EntryPoint) {
    Params::w_options_category_tabs_C_ExecuteUbergraph_w_options_category_tabs p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_category_tabs_C", "ExecuteUbergraph_w_options_category_tabs", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_category_tabs_C_OnLoaded_A058EA6248D678A919D5DF9194DD1F8D(void* self, struct Object* Loaded) {
    Params::w_options_category_tabs_C_OnLoaded_A058EA6248D678A919D5DF9194DD1F8D p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_options_category_tabs_C", "OnLoaded_A058EA6248D678A919D5DF9194DD1F8D", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_category_tabs_C_OnLoaded_A058EA6248D678A919D5DF91967DEF2D(void* self, struct Object* Loaded) {
    Params::w_options_category_tabs_C_OnLoaded_A058EA6248D678A919D5DF91967DEF2D p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_options_category_tabs_C", "OnLoaded_A058EA6248D678A919D5DF91967DEF2D", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_category_tabs_C_UpdateButtonHints(void* self, TSoftObjectPtr<Texture2D>& PreviousButton, TSoftObjectPtr<Texture2D>& NextButton) {
    Params::w_options_category_tabs_C_UpdateButtonHints p{};
    p.PreviousButton = PreviousButton;
    p.NextButton = NextButton;
    if (!Runtime::Exec(self, "w_options_category_tabs_C", "UpdateButtonHints", &p, (unsigned)sizeof(p))) return;
    PreviousButton = p.PreviousButton;
    NextButton = p.NextButton;
}

void Call_w_options_category_tabs_C_on_selected(void* self, int32 TabIndex) {
    Params::w_options_category_tabs_C_on_selected p{};
    p.TabIndex = TabIndex;
    if (!Runtime::Exec(self, "w_options_category_tabs_C", "on selected", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
