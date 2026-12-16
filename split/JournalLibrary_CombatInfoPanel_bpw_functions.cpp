// Dauntless 1.14.7 — package JournalLibrary_CombatInfoPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_CombatInfoPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Widget* Call_JournalLibrary_CombatInfoPanel_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::JournalLibrary_CombatInfoPanel_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "JournalLibrary_CombatInfoPanel_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
