// Dauntless 1.14.7 — package rock_alpha_whirlingfortress_atk 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "rock_alpha_whirlingfortress_atk_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_rock_alpha_whirlingfortress_atk_C_IsActionAvailable(void* self, bool& IsActionAvailable) {
    Params::rock_alpha_whirlingfortress_atk_C_IsActionAvailable p{};
    p.IsActionAvailable = IsActionAvailable;
    if (!Runtime::Exec(self, "rock_alpha_whirlingfortress_atk_C", "IsActionAvailable", &p, (unsigned)sizeof(p))) return;
    IsActionAvailable = p.IsActionAvailable;
}

} // namespace Call
} // namespace CndaunTless
