// Dauntless 1.14.7 — package paper_umbral_ground_entry_portal 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_umbral_ground_entry_portal_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_umbral_ground_entry_portal_C_ExecuteUbergraph_paper_umbral_ground_entry_portal(void* self, int32 EntryPoint) {
    Params::paper_umbral_ground_entry_portal_C_ExecuteUbergraph_paper_umbral_ground_entry_portal p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_umbral_ground_entry_portal_C", "ExecuteUbergraph_paper_umbral_ground_entry_portal", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
