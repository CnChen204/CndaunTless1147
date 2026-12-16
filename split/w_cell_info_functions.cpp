// Dauntless 1.14.7 — package w_cell_info 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_info_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Widget* Call_w_cell_info_C_GetDefaultFocusedWidget(void* self) {
    Params::w_cell_info_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "w_cell_info_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
