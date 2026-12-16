// Dauntless 1.14.7 — package w_options_keybinding_button_gamepad 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_keybinding_button_gamepad_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_keybinding_button_gamepad_C_ExecuteUbergraph_w_options_keybinding_button_gamepad(void* self, int32 EntryPoint) {
    Params::w_options_keybinding_button_gamepad_C_ExecuteUbergraph_w_options_keybinding_button_gamepad p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_keybinding_button_gamepad_C", "ExecuteUbergraph_w_options_keybinding_button_gamepad", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
