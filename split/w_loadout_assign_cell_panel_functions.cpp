// Dauntless 1.14.7 — package w_loadout_assign_cell_panel 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_loadout_assign_cell_panel_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Widget* Call_w_loadout_assign_cell_panel_C_GetDefaultFocusedWidget(void* self) {
    Params::w_loadout_assign_cell_panel_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_loadout_assign_cell_panel_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
