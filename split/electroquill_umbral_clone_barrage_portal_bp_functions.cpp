// Dauntless 1.14.7 — package electroquill_umbral_clone_barrage_portal_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "electroquill_umbral_clone_barrage_portal_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_electroquill_umbral_clone_barrage_portal_bp_C_ExecuteUbergraph_electroquill_umbral_clone_barrage_portal_bp(void* self, int32 EntryPoint) {
    Params::electroquill_umbral_clone_barrage_portal_bp_C_ExecuteUbergraph_electroquill_umbral_clone_barrage_portal_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "electroquill_umbral_clone_barrage_portal_bp_C", "ExecuteUbergraph_electroquill_umbral_clone_barrage_portal_bp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
