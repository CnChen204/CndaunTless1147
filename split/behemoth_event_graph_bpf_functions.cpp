// Dauntless 1.14.7 — package behemoth_event_graph_bpf 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_event_graph_bpf_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_event_graph_bpf_C_BehemothEventGraphTick(void* self, Fbehemoth_anim_variables_struc& AnimVariables, Fbehemoth_state_anim_variables_struct& StateVariables, struct Pawn* Owner, float DeltaTime, struct Object* WorldContext) {
    Params::behemoth_event_graph_bpf_C_BehemothEventGraphTick p{};
    p.AnimVariables = AnimVariables;
    p.StateVariables = StateVariables;
    p.Owner = Owner;
    p.DeltaTime = DeltaTime;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "behemoth_event_graph_bpf_C", "BehemothEventGraphTick", &p, (unsigned)sizeof(p))) return;
    AnimVariables = p.AnimVariables;
    StateVariables = p.StateVariables;
}

} // namespace Call
} // namespace CndaunTless
