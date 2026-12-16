// Dauntless 1.14.7 — package backfire_quill_shatter_actor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "backfire_quill_shatter_actor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_backfire_quill_shatter_actor_C_ExecuteUbergraph_backfire_quill_shatter_actor(void* self, int32 EntryPoint) {
    Params::backfire_quill_shatter_actor_C_ExecuteUbergraph_backfire_quill_shatter_actor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "backfire_quill_shatter_actor_C", "ExecuteUbergraph_backfire_quill_shatter_actor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
