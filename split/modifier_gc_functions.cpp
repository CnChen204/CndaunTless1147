// Dauntless 1.14.7 — package modifier_gc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "modifier_gc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_modifier_gc_C_ApplyBuffToActor(void* self, struct Actor* Actor) {
    Params::modifier_gc_C_ApplyBuffToActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "modifier_gc_C", "ApplyBuffToActor", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_ExecuteUbergraph_modifier_gc(void* self, int32 EntryPoint) {
    Params::modifier_gc_C_ExecuteUbergraph_modifier_gc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "modifier_gc_C", "ExecuteUbergraph_modifier_gc", &p, (unsigned)sizeof(p))) return;
}

FString Call_modifier_gc_C_GetDebugString(void* self) {
    Params::modifier_gc_C_GetDebugString p{};
    if (!Runtime::Exec(self, "modifier_gc_C", "GetDebugString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_modifier_gc_C_OnDestroyed_Event_0(void* self, struct Actor* DestroyedActor) {
    Params::modifier_gc_C_OnDestroyed_Event_0 p{};
    p.DestroyedActor = DestroyedActor;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnDestroyed_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_OnGameplayActorRegistered_Event_0(void* self, struct PhxBaseGameContent* GameContent, struct Actor* OwnedGameplayActor) {
    Params::modifier_gc_C_OnGameplayActorRegistered_Event_0 p{};
    p.GameContent = GameContent;
    p.OwnedGameplayActor = OwnedGameplayActor;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnGameplayActorRegistered_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_OnLoaded_01A1C17743074765F4E91C988E9772B3(void* self, struct UClass* Loaded) {
    Params::modifier_gc_C_OnLoaded_01A1C17743074765F4E91C988E9772B3 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnLoaded_01A1C17743074765F4E91C988E9772B3", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_OnLoaded_1E8983DC4CD71FA759D0A698AF5F42F0(void* self, struct UClass* Loaded) {
    Params::modifier_gc_C_OnLoaded_1E8983DC4CD71FA759D0A698AF5F42F0 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnLoaded_1E8983DC4CD71FA759D0A698AF5F42F0", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_OnLoaded_6CD9A90B495FD812FB4788885802CC0A(void* self, struct Object* Loaded) {
    Params::modifier_gc_C_OnLoaded_6CD9A90B495FD812FB4788885802CC0A p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnLoaded_6CD9A90B495FD812FB4788885802CC0A", &p, (unsigned)sizeof(p))) return;
}

void Call_modifier_gc_C_OnLoaded_9A0A27C04B27685E919DAE9A40D26CD3(void* self, struct UClass* Loaded) {
    Params::modifier_gc_C_OnLoaded_9A0A27C04B27685E919DAE9A40D26CD3 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "modifier_gc_C", "OnLoaded_9A0A27C04B27685E919DAE9A40D26CD3", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
