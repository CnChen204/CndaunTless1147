// Dauntless 1.14.7 — package w_options_keybinding_screen 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_keybinding_screen_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_keybinding_screen_C_ExecuteUbergraph_w_options_keybinding_screen(void* self, int32 EntryPoint) {
    Params::w_options_keybinding_screen_C_ExecuteUbergraph_w_options_keybinding_screen p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_keybinding_screen_C", "ExecuteUbergraph_w_options_keybinding_screen", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_w_options_keybinding_screen_C_GetDefaultFocusedWidget(void* self) {
    Params::w_options_keybinding_screen_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_options_keybinding_screen_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_w_options_keybinding_screen_C_InputSwap(void* self, bool UsingGamepad) {
    Params::w_options_keybinding_screen_C_InputSwap p{};
    p.UsingGamepad = UsingGamepad;
    if (!Runtime::Exec(self, "w_options_keybinding_screen_C", "InputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_keybinding_screen_C_SetRebindText(void* self, ESlateVisibility Visibility, EActionKeyMappingType ActionMappingType) {
    Params::w_options_keybinding_screen_C_SetRebindText p{};
    p.Visibility = Visibility;
    p.ActionMappingType = ActionMappingType;
    if (!Runtime::Exec(self, "w_options_keybinding_screen_C", "SetRebindText", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
