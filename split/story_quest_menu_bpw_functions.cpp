// Dauntless 1.14.7 — package story_quest_menu_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "story_quest_menu_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Widget* Call_story_quest_menu_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::story_quest_menu_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "story_quest_menu_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
