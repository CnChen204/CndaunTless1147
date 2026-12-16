// Dauntless 1.14.7 — package public_event_chooser 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "public_event_chooser_functions.hpp"

namespace CndaunTless {
namespace Call {

struct GameModeContentSpecification* Call_public_event_chooser_C_ChooseContent_BP(void* self) {
    Params::public_event_chooser_C_ChooseContent_BP p{};
    if (!Runtime::Exec(self, "public_event_chooser_C", "ChooseContent_BP", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
