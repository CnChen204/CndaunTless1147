// Dauntless 1.14.7 — package glitter_encased_debuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "glitter_encased_debuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_glitter_encased_debuff_C_ExecuteUbergraph_glitter_encased_debuff(void* self, int32 EntryPoint) {
    Params::glitter_encased_debuff_C_ExecuteUbergraph_glitter_encased_debuff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "glitter_encased_debuff_C", "ExecuteUbergraph_glitter_encased_debuff", &p, (unsigned)sizeof(p))) return;
}

void Call_glitter_encased_debuff_C_ShouldSpawnEncasedObject(void* self, bool& Result) {
    Params::glitter_encased_debuff_C_ShouldSpawnEncasedObject p{};
    p.Result = Result;
    if (!Runtime::Exec(self, "glitter_encased_debuff_C", "ShouldSpawnEncasedObject", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

} // namespace Call
} // namespace CndaunTless
