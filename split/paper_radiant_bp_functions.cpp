// Dauntless 1.14.7 — package paper_radiant_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "paper_radiant_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_paper_radiant_bp_C_ExecuteUbergraph_paper_radiant_bp(void* self, int32 EntryPoint) {
    Params::paper_radiant_bp_C_ExecuteUbergraph_paper_radiant_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "paper_radiant_bp_C", "ExecuteUbergraph_paper_radiant_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_bp_C_HideBehemoth(void* self, bool DisableCollisionOnParts) {
    Params::paper_radiant_bp_C_HideBehemoth p{};
    p.DisableCollisionOnParts = DisableCollisionOnParts;
    if (!Runtime::Exec(self, "paper_radiant_bp_C", "HideBehemoth", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_bp_C_OnAntlerBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_radiant_bp_C_OnAntlerBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_radiant_bp_C", "OnAntlerBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_bp_C_OnTailBreak(void* self, struct monsterpart_bpc_C* part) {
    Params::paper_radiant_bp_C_OnTailBreak p{};
    p.part = part;
    if (!Runtime::Exec(self, "paper_radiant_bp_C", "OnTailBreak", &p, (unsigned)sizeof(p))) return;
}

void Call_paper_radiant_bp_C_ShowBehemoth(void* self) {
    Runtime::Exec(self, "paper_radiant_bp_C", "ShowBehemoth", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
