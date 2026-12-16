// Dauntless 1.14.7 — package w_options_gamepad_layout 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_options_gamepad_layout_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_options_gamepad_layout_C_ExecuteUbergraph_w_options_gamepad_layout(void* self, int32 EntryPoint) {
    Params::w_options_gamepad_layout_C_ExecuteUbergraph_w_options_gamepad_layout p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_options_gamepad_layout_C", "ExecuteUbergraph_w_options_gamepad_layout", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gamepad_layout_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::w_options_gamepad_layout_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "w_options_gamepad_layout_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_w_options_gamepad_layout_C_OnGamepadSwapAcceptToRightButton(void* self) {
    Runtime::Exec(self, "w_options_gamepad_layout_C", "OnGamepadSwapAcceptToRightButton", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
