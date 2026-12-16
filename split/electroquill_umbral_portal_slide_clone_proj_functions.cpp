// Dauntless 1.14.7 — package electroquill_umbral_portal_slide_clone_proj 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_umbral_portal_slide_clone_proj_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_umbral_portal_slide_clone_proj_C_ExecuteUbergraph_electroquill_umbral_portal_slide_clone_proj(void* self, int32 EntryPoint) {
    Params::electroquill_umbral_portal_slide_clone_proj_C_ExecuteUbergraph_electroquill_umbral_portal_slide_clone_proj p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_umbral_portal_slide_clone_proj_C", "ExecuteUbergraph_electroquill_umbral_portal_slide_clone_proj", &p, (unsigned)sizeof(p))) return;
}

void Call_electroquill_umbral_portal_slide_clone_proj_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::electroquill_umbral_portal_slide_clone_proj_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "electroquill_umbral_portal_slide_clone_proj_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
