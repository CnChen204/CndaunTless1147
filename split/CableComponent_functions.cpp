// Dauntless 1.14.7 — package CableComponent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "CableComponent_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Actor* Call_CableComponent_GetAttachedActor(void* self) {
    Params::CableComponent_GetAttachedActor p{};
    if (!Runtime::Exec(self, "CableComponent", "GetAttachedActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct SceneComponent* Call_CableComponent_GetAttachedComponent(void* self) {
    Params::CableComponent_GetAttachedComponent p{};
    if (!Runtime::Exec(self, "CableComponent", "GetAttachedComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_CableComponent_GetCableParticleLocations(void* self, TArray<FVector>& Locations) {
    Params::CableComponent_GetCableParticleLocations p{};
    p.Locations = Locations;
    if (!Runtime::Exec(self, "CableComponent", "GetCableParticleLocations", &p, (unsigned)sizeof(p))) return;
    Locations = p.Locations;
}

void Call_CableComponent_SetAttachEndTo(void* self, struct Actor* Actor, FName ComponentProperty, FName SocketName) {
    Params::CableComponent_SetAttachEndTo p{};
    p.Actor_ = Actor;
    p.ComponentProperty = ComponentProperty;
    p.SocketName = SocketName;
    if (!Runtime::Exec(self, "CableComponent", "SetAttachEndTo", &p, (unsigned)sizeof(p))) return;
}

void Call_CableComponent_SetAttachEndToComponent(void* self, struct SceneComponent* Component, FName SocketName) {
    Params::CableComponent_SetAttachEndToComponent p{};
    p.Component = Component;
    p.SocketName = SocketName;
    if (!Runtime::Exec(self, "CableComponent", "SetAttachEndToComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_CableComponent_SendDynamicData(void* self) {
    Runtime::Exec(self, "CableComponent", "SendDynamicData", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
