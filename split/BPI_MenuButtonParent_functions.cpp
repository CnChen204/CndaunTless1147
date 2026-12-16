// Dauntless 1.14.7 — package BPI_MenuButtonParent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BPI_MenuButtonParent_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BPI_MenuButtonParent_C_ReturnFocusedButton(void* self, struct w_MenuButton_C* FocusedButton) {
    Params::BPI_MenuButtonParent_C_ReturnFocusedButton p{};
    p.FocusedButton = FocusedButton;
    if (!Runtime::Exec(self, "BPI_MenuButtonParent_C", "ReturnFocusedButton", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
