// Dauntless 1.14.7 — package LevelSequence 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "LevelSequence_functions.hpp"

namespace CndaunTless {
namespace Call {

struct Object* Call_LevelSequence_CopyMetaData(void* self, struct Object* InMetaData) {
    Params::LevelSequence_CopyMetaData p{};
    p.InMetaData = InMetaData;
    if (!Runtime::Exec(self, "LevelSequence", "CopyMetaData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Object* Call_LevelSequence_FindMetaDataByClass(void* self, struct UClass* InClass) {
    Params::LevelSequence_FindMetaDataByClass p{};
    p.InClass = InClass;
    if (!Runtime::Exec(self, "LevelSequence", "FindMetaDataByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Object* Call_LevelSequence_FindOrAddMetaDataByClass(void* self, struct UClass* InClass) {
    Params::LevelSequence_FindOrAddMetaDataByClass p{};
    p.InClass = InClass;
    if (!Runtime::Exec(self, "LevelSequence", "FindOrAddMetaDataByClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelSequence_RemoveMetaDataByClass(void* self, struct UClass* InClass) {
    Params::LevelSequence_RemoveMetaDataByClass p{};
    p.InClass = InClass;
    if (!Runtime::Exec(self, "LevelSequence", "RemoveMetaDataByClass", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_AddBinding(void* self, FMovieSceneObjectBindingID Binding, struct Actor* Actor, bool bAllowBindingsFromAsset) {
    Params::LevelSequenceActor_AddBinding p{};
    p.Binding = Binding;
    p.Actor_ = Actor;
    p.bAllowBindingsFromAsset = bAllowBindingsFromAsset;
    if (!Runtime::Exec(self, "LevelSequenceActor", "AddBinding", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_AddBindingByTag(void* self, FName BindingTag, struct Actor* Actor, bool bAllowBindingsFromAsset) {
    Params::LevelSequenceActor_AddBindingByTag p{};
    p.BindingTag = BindingTag;
    p.Actor_ = Actor;
    p.bAllowBindingsFromAsset = bAllowBindingsFromAsset;
    if (!Runtime::Exec(self, "LevelSequenceActor", "AddBindingByTag", &p, (unsigned)sizeof(p))) return;
}

FMovieSceneObjectBindingID Call_LevelSequenceActor_FindNamedBinding(void* self, FName Tag) {
    Params::LevelSequenceActor_FindNamedBinding p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "LevelSequenceActor", "FindNamedBinding", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FMovieSceneObjectBindingID> Call_LevelSequenceActor_FindNamedBindings(void* self, FName Tag) {
    Params::LevelSequenceActor_FindNamedBindings p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "LevelSequenceActor", "FindNamedBindings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct LevelSequence* Call_LevelSequenceActor_GetSequence(void* self) {
    Params::LevelSequenceActor_GetSequence p{};
    if (!Runtime::Exec(self, "LevelSequenceActor", "GetSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LevelSequencePlayer* Call_LevelSequenceActor_GetSequencePlayer(void* self) {
    Params::LevelSequenceActor_GetSequencePlayer p{};
    if (!Runtime::Exec(self, "LevelSequenceActor", "GetSequencePlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LevelSequence* Call_LevelSequenceActor_LoadSequence(void* self) {
    Params::LevelSequenceActor_LoadSequence p{};
    if (!Runtime::Exec(self, "LevelSequenceActor", "LoadSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelSequenceActor_RemoveBinding(void* self, FMovieSceneObjectBindingID Binding, struct Actor* Actor) {
    Params::LevelSequenceActor_RemoveBinding p{};
    p.Binding = Binding;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "LevelSequenceActor", "RemoveBinding", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_RemoveBindingByTag(void* self, FName Tag, struct Actor* Actor) {
    Params::LevelSequenceActor_RemoveBindingByTag p{};
    p.Tag = Tag;
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "LevelSequenceActor", "RemoveBindingByTag", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_ResetBinding(void* self, FMovieSceneObjectBindingID Binding) {
    Params::LevelSequenceActor_ResetBinding p{};
    p.Binding = Binding;
    if (!Runtime::Exec(self, "LevelSequenceActor", "ResetBinding", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_SetBinding(void* self, FMovieSceneObjectBindingID Binding, TArray<Actor*>& Actors, bool bAllowBindingsFromAsset) {
    Params::LevelSequenceActor_SetBinding p{};
    p.Binding = Binding;
    p.Actors = Actors;
    p.bAllowBindingsFromAsset = bAllowBindingsFromAsset;
    if (!Runtime::Exec(self, "LevelSequenceActor", "SetBinding", &p, (unsigned)sizeof(p))) return;
    Actors = p.Actors;
}

void Call_LevelSequenceActor_SetBindingByTag(void* self, FName BindingTag, TArray<Actor*>& Actors, bool bAllowBindingsFromAsset) {
    Params::LevelSequenceActor_SetBindingByTag p{};
    p.BindingTag = BindingTag;
    p.Actors = Actors;
    p.bAllowBindingsFromAsset = bAllowBindingsFromAsset;
    if (!Runtime::Exec(self, "LevelSequenceActor", "SetBindingByTag", &p, (unsigned)sizeof(p))) return;
    Actors = p.Actors;
}

void Call_LevelSequenceActor_SetReplicatePlayback(void* self, bool ReplicatePlayback) {
    Params::LevelSequenceActor_SetReplicatePlayback p{};
    p.ReplicatePlayback = ReplicatePlayback;
    if (!Runtime::Exec(self, "LevelSequenceActor", "SetReplicatePlayback", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceActor_SetSequence(void* self, struct LevelSequence* InSequence) {
    Params::LevelSequenceActor_SetSequence p{};
    p.InSequence = InSequence;
    if (!Runtime::Exec(self, "LevelSequenceActor", "SetSequence", &p, (unsigned)sizeof(p))) return;
}

struct UClass* Call_LevelSequenceBurnIn_GetSettingsClass(void* self) {
    Params::LevelSequenceBurnIn_GetSettingsClass p{};
    if (!Runtime::Exec(self, "LevelSequenceBurnIn", "GetSettingsClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelSequenceBurnIn_SetSettings(void* self, struct Object* InSettings) {
    Params::LevelSequenceBurnIn_SetSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "LevelSequenceBurnIn", "SetSettings", &p, (unsigned)sizeof(p))) return;
}

void Call_LevelSequenceBurnInOptions_SetBurnIn(void* self, FSoftClassPath InBurnInClass) {
    Params::LevelSequenceBurnInOptions_SetBurnIn p{};
    p.InBurnInClass = InBurnInClass;
    if (!Runtime::Exec(self, "LevelSequenceBurnInOptions", "SetBurnIn", &p, (unsigned)sizeof(p))) return;
}

struct MediaComponent* Call_LevelSequenceMediaController_GetMediaComponent(void* self) {
    Params::LevelSequenceMediaController_GetMediaComponent p{};
    if (!Runtime::Exec(self, "LevelSequenceMediaController", "GetMediaComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct LevelSequenceActor* Call_LevelSequenceMediaController_GetSequence(void* self) {
    Params::LevelSequenceMediaController_GetSequence p{};
    if (!Runtime::Exec(self, "LevelSequenceMediaController", "GetSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelSequenceMediaController_SynchronizeToServer(void* self, float DesyncThresholdSeconds) {
    Params::LevelSequenceMediaController_SynchronizeToServer p{};
    p.DesyncThresholdSeconds = DesyncThresholdSeconds;
    if (!Runtime::Exec(self, "LevelSequenceMediaController", "SynchronizeToServer", &p, (unsigned)sizeof(p))) return;
}

struct LevelSequencePlayer* Call_LevelSequencePlayer_CreateLevelSequencePlayer(void* self, struct Object* WorldContextObject, struct LevelSequence* LevelSequence, FMovieSceneSequencePlaybackSettings Settings, struct LevelSequenceActor*& OutActor) {
    Params::LevelSequencePlayer_CreateLevelSequencePlayer p{};
    p.WorldContextObject = WorldContextObject;
    p.LevelSequence_ = LevelSequence;
    p.Settings = Settings;
    p.OutActor = OutActor;
    if (!Runtime::Exec(self, "LevelSequencePlayer", "CreateLevelSequencePlayer", &p, (unsigned)sizeof(p))) return nullptr;
    OutActor = p.OutActor;
    return p.ReturnValue;
}

struct CameraComponent* Call_LevelSequencePlayer_GetActiveCameraComponent(void* self) {
    Params::LevelSequencePlayer_GetActiveCameraComponent p{};
    if (!Runtime::Exec(self, "LevelSequencePlayer", "GetActiveCameraComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct Actor* Call_LevelSequencePlayer_GetLevelSequenceActor(void* self) {
    Params::LevelSequencePlayer_GetLevelSequenceActor p{};
    if (!Runtime::Exec(self, "LevelSequencePlayer", "GetLevelSequenceActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_LevelSequenceActor_HideBurnin(void* self) {
    Runtime::Exec(self, "LevelSequenceActor", "HideBurnin", nullptr, 0);
}

void Call_LevelSequenceActor_ResetBindings(void* self) {
    Runtime::Exec(self, "LevelSequenceActor", "ResetBindings", nullptr, 0);
}

void Call_LevelSequenceActor_ShowBurnin(void* self) {
    Runtime::Exec(self, "LevelSequenceActor", "ShowBurnin", nullptr, 0);
}

void Call_LevelSequenceActor_UpdatePersistentData(void* self) {
    Runtime::Exec(self, "LevelSequenceActor", "UpdatePersistentData", nullptr, 0);
}

void Call_LevelSequenceMediaController_Play(void* self) {
    Runtime::Exec(self, "LevelSequenceMediaController", "Play", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
