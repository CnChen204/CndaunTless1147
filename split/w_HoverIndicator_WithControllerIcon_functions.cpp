// Dauntless 1.14.7 — package w_HoverIndicator_WithControllerIcon 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_HoverIndicator_WithControllerIcon_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_HoverIndicator_WithControllerIcon_C_ExecuteUbergraph_w_HoverIndicator_WithControllerIcon(void* self, int32 EntryPoint) {
    Params::w_HoverIndicator_WithControllerIcon_C_ExecuteUbergraph_w_HoverIndicator_WithControllerIcon p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_HoverIndicator_WithControllerIcon_C", "ExecuteUbergraph_w_HoverIndicator_WithControllerIcon", &p, (unsigned)sizeof(p))) return;
}

void Call_w_HoverIndicator_WithControllerIcon_C_Input_Swap(void* self, bool Using_Gamepad) {
    Params::w_HoverIndicator_WithControllerIcon_C_Input_Swap p{};
    p.Using_Gamepad = Using_Gamepad;
    if (!Runtime::Exec(self, "w_HoverIndicator_WithControllerIcon_C", "Input Swap", &p, (unsigned)sizeof(p))) return;
}

void Call_w_HoverIndicator_WithControllerIcon_C_Refresh_Material(void* self) {
    Runtime::Exec(self, "w_HoverIndicator_WithControllerIcon_C", "Refresh Material", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
