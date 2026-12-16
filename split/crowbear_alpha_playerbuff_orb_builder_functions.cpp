// Dauntless 1.14.7 — package crowbear_alpha_playerbuff_orb_builder 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "crowbear_alpha_playerbuff_orb_builder_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_crowbear_alpha_playerbuff_orb_builder_C_ExecuteUbergraph_crowbear_alpha_playerbuff_orb_builder(void* self, int32 EntryPoint) {
    Params::crowbear_alpha_playerbuff_orb_builder_C_ExecuteUbergraph_crowbear_alpha_playerbuff_orb_builder p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "crowbear_alpha_playerbuff_orb_builder_C", "ExecuteUbergraph_crowbear_alpha_playerbuff_orb_builder", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_playerbuff_orb_builder_C_MultiAetherReadySFX(void* self, struct Actor* Actor) {
    Params::crowbear_alpha_playerbuff_orb_builder_C_MultiAetherReadySFX p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "crowbear_alpha_playerbuff_orb_builder_C", "MultiAetherReadySFX", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_playerbuff_orb_builder_C_MultiOrbSFX(void* self, float Value, struct Actor* Actor) {
    Params::crowbear_alpha_playerbuff_orb_builder_C_MultiOrbSFX p{};
    p.Value = Value;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "crowbear_alpha_playerbuff_orb_builder_C", "MultiOrbSFX", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_playerbuff_orb_builder_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::crowbear_alpha_playerbuff_orb_builder_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "crowbear_alpha_playerbuff_orb_builder_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_crowbear_alpha_playerbuff_orb_builder_C_GiveOrb(void* self) {
    Runtime::Exec(self, "crowbear_alpha_playerbuff_orb_builder_C", "GiveOrb", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
