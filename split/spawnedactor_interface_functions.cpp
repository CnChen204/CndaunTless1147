// Dauntless 1.14.7 — package spawnedactor_interface 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "spawnedactor_interface_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_spawnedactor_interface_C_SpawnedActor_Cleanup(void* self) {
    Runtime::Exec(self, "spawnedactor_interface_C", "SpawnedActor_Cleanup", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
