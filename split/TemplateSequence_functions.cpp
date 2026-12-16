// Dauntless 1.14.7 — package TemplateSequence 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "TemplateSequence_functions.hpp"

namespace CndaunTless {
namespace Call {

struct TemplateSequence* Call_TemplateSequenceActor_GetSequence(void* self) {
    Params::TemplateSequenceActor_GetSequence p{};
    if (!Runtime::Exec(self, "TemplateSequenceActor", "GetSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct TemplateSequencePlayer* Call_TemplateSequenceActor_GetSequencePlayer(void* self) {
    Params::TemplateSequenceActor_GetSequencePlayer p{};
    if (!Runtime::Exec(self, "TemplateSequenceActor", "GetSequencePlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct TemplateSequence* Call_TemplateSequenceActor_LoadSequence(void* self) {
    Params::TemplateSequenceActor_LoadSequence p{};
    if (!Runtime::Exec(self, "TemplateSequenceActor", "LoadSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_TemplateSequenceActor_SetBinding(void* self, struct Actor* Actor) {
    Params::TemplateSequenceActor_SetBinding p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "TemplateSequenceActor", "SetBinding", &p, (unsigned)sizeof(p))) return;
}

void Call_TemplateSequenceActor_SetSequence(void* self, struct TemplateSequence* InSequence) {
    Params::TemplateSequenceActor_SetSequence p{};
    p.InSequence = InSequence;
    if (!Runtime::Exec(self, "TemplateSequenceActor", "SetSequence", &p, (unsigned)sizeof(p))) return;
}

struct TemplateSequencePlayer* Call_TemplateSequencePlayer_CreateTemplateSequencePlayer(void* self, struct Object* WorldContextObject, struct TemplateSequence* TemplateSequence, FMovieSceneSequencePlaybackSettings Settings, struct TemplateSequenceActor*& OutActor) {
    Params::TemplateSequencePlayer_CreateTemplateSequencePlayer p{};
    p.WorldContextObject = WorldContextObject;
    p.TemplateSequence_ = TemplateSequence;
    p.Settings = Settings;
    p.OutActor = OutActor;
    if (!Runtime::Exec(self, "TemplateSequencePlayer", "CreateTemplateSequencePlayer", &p, (unsigned)sizeof(p))) return nullptr;
    OutActor = p.OutActor;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
