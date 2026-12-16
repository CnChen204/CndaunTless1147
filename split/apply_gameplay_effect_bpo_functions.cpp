// Dauntless 1.14.7 — package apply_gameplay_effect_bpo 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "apply_gameplay_effect_bpo_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_apply_gameplay_effect_bpo_C_Auth_ApplyGameplayEffectInternal(void* self, struct Actor* Actor) {
    Params::apply_gameplay_effect_bpo_C_Auth_ApplyGameplayEffectInternal p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "apply_gameplay_effect_bpo_C", "Auth_ApplyGameplayEffectInternal", &p, (unsigned)sizeof(p))) return;
}

void Call_apply_gameplay_effect_bpo_C_ExecuteUbergraph_apply_gameplay_effect_bpo(void* self, int32 EntryPoint) {
    Params::apply_gameplay_effect_bpo_C_ExecuteUbergraph_apply_gameplay_effect_bpo p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "apply_gameplay_effect_bpo_C", "ExecuteUbergraph_apply_gameplay_effect_bpo", &p, (unsigned)sizeof(p))) return;
}

void Call_apply_gameplay_effect_bpo_C_OnStart(void* self, FArchonGameplayOperationArgs& Args) {
    Params::apply_gameplay_effect_bpo_C_OnStart p{};
    p.Args = Args;
    if (!Runtime::Exec(self, "apply_gameplay_effect_bpo_C", "OnStart", &p, (unsigned)sizeof(p))) return;
    Args = p.Args;
}

void Call_apply_gameplay_effect_bpo_C_Server_ApplyGameplayEffect(void* self, struct Actor* Actor) {
    Params::apply_gameplay_effect_bpo_C_Server_ApplyGameplayEffect p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "apply_gameplay_effect_bpo_C", "Server_ApplyGameplayEffect", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
