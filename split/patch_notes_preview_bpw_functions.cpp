// Dauntless 1.14.7 — package patch_notes_preview_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "patch_notes_preview_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_patch_notes_preview_bpw_C_ExecuteUbergraph_patch_notes_preview_bpw(void* self, int32 EntryPoint) {
    Params::patch_notes_preview_bpw_C_ExecuteUbergraph_patch_notes_preview_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "patch_notes_preview_bpw_C", "ExecuteUbergraph_patch_notes_preview_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_patch_notes_preview_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::patch_notes_preview_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "patch_notes_preview_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
