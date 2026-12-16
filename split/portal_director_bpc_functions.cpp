// Dauntless 1.14.7 — package portal_director_bpc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "portal_director_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_portal_director_bpc_C_ExecuteUbergraph_portal_director_bpc(void* self, int32 EntryPoint) {
    Params::portal_director_bpc_C_ExecuteUbergraph_portal_director_bpc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "portal_director_bpc_C", "ExecuteUbergraph_portal_director_bpc", &p, (unsigned)sizeof(p))) return;
}

void Call_portal_director_bpc_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::portal_director_bpc_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "portal_director_bpc_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
