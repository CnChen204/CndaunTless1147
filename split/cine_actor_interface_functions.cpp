// Dauntless 1.14.7 — package cine_actor_interface 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "cine_actor_interface_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_cine_actor_interface_C_DisableDynamics(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "DisableDynamics", nullptr, 0);
}

void Call_cine_actor_interface_C_DisableDynamics_blend(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "DisableDynamics_blend", nullptr, 0);
}

void Call_cine_actor_interface_C_Disable_Bangs(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "Disable_Bangs", nullptr, 0);
}

void Call_cine_actor_interface_C_OnCinematicEnd(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "OnCinematicEnd", nullptr, 0);
}

void Call_cine_actor_interface_C_OnCinematicStart(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "OnCinematicStart", nullptr, 0);
}

void Call_cine_actor_interface_C_ReInitPhysics(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "ReInitPhysics", nullptr, 0);
}

void Call_cine_actor_interface_C_ReInitPhysics_blend(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "ReInitPhysics_blend", nullptr, 0);
}

void Call_cine_actor_interface_C_ReinitPhysics_tempered_blend(void* self) {
    Runtime::Exec(self, "cine_actor_interface_C", "ReinitPhysics_tempered_blend", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
