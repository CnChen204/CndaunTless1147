// Dauntless 1.14.7 — package ramsgate_01_sound 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ramsgate_01_sound_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ramsgate_01_sound_C_ExecuteUbergraph_ramsgate_01_sound(void* self, int32 EntryPoint) {
    Params::ramsgate_01_sound_C_ExecuteUbergraph_ramsgate_01_sound p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ramsgate_01_sound_C", "ExecuteUbergraph_ramsgate_01_sound", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_sound_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::ramsgate_01_sound_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "ramsgate_01_sound_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_ramsgate_01_sound_C_BeginPositionLog(void* self) {
    Runtime::Exec(self, "ramsgate_01_sound_C", "BeginPositionLog", nullptr, 0);
}

void Call_ramsgate_01_sound_C_CineRREnd(void* self) {
    Runtime::Exec(self, "ramsgate_01_sound_C", "CineRREnd", nullptr, 0);
}

void Call_ramsgate_01_sound_C_CineRRStart(void* self) {
    Runtime::Exec(self, "ramsgate_01_sound_C", "CineRRStart", nullptr, 0);
}

void Call_ramsgate_01_sound_C_CineRRStartCitySound(void* self) {
    Runtime::Exec(self, "ramsgate_01_sound_C", "CineRRStartCitySound", nullptr, 0);
}

void Call_ramsgate_01_sound_C_LogPositionChanges(void* self) {
    Runtime::Exec(self, "ramsgate_01_sound_C", "LogPositionChanges", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
