// Dauntless 1.14.7 — package keystone_flee_fade_object_temp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "keystone_flee_fade_object_temp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_keystone_flee_fade_object_temp_C_ExecuteUbergraph_keystone_flee_fade_object_temp(void* self, int32 EntryPoint) {
    Params::keystone_flee_fade_object_temp_C_ExecuteUbergraph_keystone_flee_fade_object_temp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "keystone_flee_fade_object_temp_C", "ExecuteUbergraph_keystone_flee_fade_object_temp", &p, (unsigned)sizeof(p))) return;
}

void Call_keystone_flee_fade_object_temp_C_DoFade(void* self) {
    Runtime::Exec(self, "keystone_flee_fade_object_temp_C", "DoFade", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
