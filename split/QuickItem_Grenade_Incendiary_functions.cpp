// Dauntless 1.14.7 — package QuickItem_Grenade_Incendiary 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "QuickItem_Grenade_Incendiary_functions.hpp"

namespace CndaunTless {
namespace Call {

FText Call_QuickItem_Grenade_Incendiary_C_GetTokenizedDescription(void* self) {
    Params::QuickItem_Grenade_Incendiary_C_GetTokenizedDescription p{};
    if (!Runtime::Exec(self, "QuickItem_Grenade_Incendiary_C", "GetTokenizedDescription", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
