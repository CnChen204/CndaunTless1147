// Dauntless 1.14.7 — package adventure_shock_rose_sub_01 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "adventure_shock_rose_sub_01_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_adventure_shock_rose_sub_01_C_ExecuteUbergraph_adventure_shock_rose_sub_01(void* self, int32 EntryPoint) {
    Params::adventure_shock_rose_sub_01_C_ExecuteUbergraph_adventure_shock_rose_sub_01 p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "ExecuteUbergraph_adventure_shock_rose_sub_01", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_sub_01_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::adventure_shock_rose_sub_01_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_adventure_shock_rose_sub_01_C_muteaudio(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "muteaudio", nullptr, 0);
}

void Call_adventure_shock_rose_sub_01_C_mutemusic(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "mutemusic", nullptr, 0);
}

void Call_adventure_shock_rose_sub_01_C_unmuteaudio(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "unmuteaudio", nullptr, 0);
}

void Call_adventure_shock_rose_sub_01_C_unmutemusic(void* self) {
    Runtime::Exec(self, "adventure_shock_rose_sub_01_C", "unmutemusic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
