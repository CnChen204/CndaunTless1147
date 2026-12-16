// Dauntless 1.14.7 — package ih_special_islandcracker_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ih_special_islandcracker_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_ih_special_islandcracker_buff_C_ExecuteUbergraph_ih_special_islandcracker_buff(void* self, int32 EntryPoint) {
    Params::ih_special_islandcracker_buff_C_ExecuteUbergraph_ih_special_islandcracker_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "ih_special_islandcracker_buff_C", "ExecuteUbergraph_ih_special_islandcracker_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_ih_special_islandcracker_buff_C_BuffEnd_VFXAudio(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_buff_C", "BuffEnd_VFXAudio", nullptr, 0);
}

void Call_ih_special_islandcracker_buff_C_BuffStart_VFX(void* self) {
    Runtime::Exec(self, "ih_special_islandcracker_buff_C", "BuffStart_VFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
