// Dauntless 1.14.7 — package play_random_montage_bpo 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "play_random_montage_bpo_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_play_random_montage_bpo_C_EndOperation(void* self, FArchonGameplayOperationArgs& Args, bool bInterrupted) {
    Params::play_random_montage_bpo_C_EndOperation p{};
    p.Args = Args;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "EndOperation", &p, (unsigned)sizeof(p))) return;
    Args = p.Args;
}

void Call_play_random_montage_bpo_C_ExecuteUbergraph_play_random_montage_bpo(void* self, int32 EntryPoint) {
    Params::play_random_montage_bpo_C_ExecuteUbergraph_play_random_montage_bpo p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "ExecuteUbergraph_play_random_montage_bpo", &p, (unsigned)sizeof(p))) return;
}

void Call_play_random_montage_bpo_C_Internal_OnEnded(void* self, struct Actor*& Actor) {
    Params::play_random_montage_bpo_C_Internal_OnEnded p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "Internal_OnEnded", &p, (unsigned)sizeof(p))) return;
    Actor = p.Actor_;
}

void Call_play_random_montage_bpo_C_Internal_OnStart(void* self, struct Actor*& Actor) {
    Params::play_random_montage_bpo_C_Internal_OnStart p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "Internal_OnStart", &p, (unsigned)sizeof(p))) return;
    Actor = p.Actor_;
}

void Call_play_random_montage_bpo_C_OnMontageEnded(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::play_random_montage_bpo_C_OnMontageEnded p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "OnMontageEnded", &p, (unsigned)sizeof(p))) return;
}

void Call_play_random_montage_bpo_C_OnStart(void* self, FArchonGameplayOperationArgs& Args) {
    Params::play_random_montage_bpo_C_OnStart p{};
    p.Args = Args;
    if (!Runtime::Exec(self, "play_random_montage_bpo_C", "OnStart", &p, (unsigned)sizeof(p))) return;
    Args = p.Args;
}

} // namespace Call
} // namespace CndaunTless
