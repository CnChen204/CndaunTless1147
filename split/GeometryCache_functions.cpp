// Dauntless 1.14.7 — package GeometryCache 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GeometryCache_functions.hpp"

namespace CndaunTless {
namespace Call {

struct GeometryCacheComponent* Call_GeometryCacheActor_GetGeometryCacheComponent(void* self) {
    Params::GeometryCacheActor_GetGeometryCacheComponent p{};
    if (!Runtime::Exec(self, "GeometryCacheActor", "GetGeometryCacheComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_GeometryCacheComponent_GetAnimationTime(void* self) {
    Params::GeometryCacheComponent_GetAnimationTime p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetAnimationTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_GeometryCacheComponent_GetDuration(void* self) {
    Params::GeometryCacheComponent_GetDuration p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_GeometryCacheComponent_GetNumberOfFrames(void* self) {
    Params::GeometryCacheComponent_GetNumberOfFrames p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetNumberOfFrames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_GeometryCacheComponent_GetPlaybackDirection(void* self) {
    Params::GeometryCacheComponent_GetPlaybackDirection p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetPlaybackDirection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_GeometryCacheComponent_GetPlaybackSpeed(void* self) {
    Params::GeometryCacheComponent_GetPlaybackSpeed p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetPlaybackSpeed", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_GeometryCacheComponent_GetStartTimeOffset(void* self) {
    Params::GeometryCacheComponent_GetStartTimeOffset p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "GetStartTimeOffset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_GeometryCacheComponent_IsLooping(void* self) {
    Params::GeometryCacheComponent_IsLooping p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "IsLooping", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GeometryCacheComponent_IsPlaying(void* self) {
    Params::GeometryCacheComponent_IsPlaying p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GeometryCacheComponent_IsPlayingReversed(void* self) {
    Params::GeometryCacheComponent_IsPlayingReversed p{};
    if (!Runtime::Exec(self, "GeometryCacheComponent", "IsPlayingReversed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_GeometryCacheComponent_SetGeometryCache(void* self, struct GeometryCache* NewGeomCache) {
    Params::GeometryCacheComponent_SetGeometryCache p{};
    p.NewGeomCache = NewGeomCache;
    if (!Runtime::Exec(self, "GeometryCacheComponent", "SetGeometryCache", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GeometryCacheComponent_SetLooping(void* self, bool bNewLooping) {
    Params::GeometryCacheComponent_SetLooping p{};
    p.bNewLooping = bNewLooping;
    if (!Runtime::Exec(self, "GeometryCacheComponent", "SetLooping", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCacheComponent_SetPlaybackSpeed(void* self, float NewPlaybackSpeed) {
    Params::GeometryCacheComponent_SetPlaybackSpeed p{};
    p.NewPlaybackSpeed = NewPlaybackSpeed;
    if (!Runtime::Exec(self, "GeometryCacheComponent", "SetPlaybackSpeed", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCacheComponent_SetStartTimeOffset(void* self, float NewStartTimeOffset) {
    Params::GeometryCacheComponent_SetStartTimeOffset p{};
    p.NewStartTimeOffset = NewStartTimeOffset;
    if (!Runtime::Exec(self, "GeometryCacheComponent", "SetStartTimeOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCacheComponent_TickAtThisTime(void* self, float Time, bool bInIsRunning, bool bInBackwards, bool bInIsLooping) {
    Params::GeometryCacheComponent_TickAtThisTime p{};
    p.Time = Time;
    p.bInIsRunning = bInIsRunning;
    p.bInBackwards = bInBackwards;
    p.bInIsLooping = bInIsLooping;
    if (!Runtime::Exec(self, "GeometryCacheComponent", "TickAtThisTime", &p, (unsigned)sizeof(p))) return;
}

void Call_GeometryCacheTrack_FlipbookAnimation_AddMeshSample(void* self, FGeometryCacheMeshData& MeshData, float SampleTime) {
    Params::GeometryCacheTrack_FlipbookAnimation_AddMeshSample p{};
    p.MeshData = MeshData;
    p.SampleTime = SampleTime;
    if (!Runtime::Exec(self, "GeometryCacheTrack_FlipbookAnimation", "AddMeshSample", &p, (unsigned)sizeof(p))) return;
    MeshData = p.MeshData;
}

void Call_GeometryCacheTrack_TransformAnimation_SetMesh(void* self, FGeometryCacheMeshData& NewMeshData) {
    Params::GeometryCacheTrack_TransformAnimation_SetMesh p{};
    p.NewMeshData = NewMeshData;
    if (!Runtime::Exec(self, "GeometryCacheTrack_TransformAnimation", "SetMesh", &p, (unsigned)sizeof(p))) return;
    NewMeshData = p.NewMeshData;
}

void Call_GeometryCacheTrack_TransformGroupAnimation_SetMesh(void* self, FGeometryCacheMeshData& NewMeshData) {
    Params::GeometryCacheTrack_TransformGroupAnimation_SetMesh p{};
    p.NewMeshData = NewMeshData;
    if (!Runtime::Exec(self, "GeometryCacheTrack_TransformGroupAnimation", "SetMesh", &p, (unsigned)sizeof(p))) return;
    NewMeshData = p.NewMeshData;
}

void Call_GeometryCacheComponent_Pause(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "Pause", nullptr, 0);
}

void Call_GeometryCacheComponent_Play(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "Play", nullptr, 0);
}

void Call_GeometryCacheComponent_PlayFromStart(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "PlayFromStart", nullptr, 0);
}

void Call_GeometryCacheComponent_PlayReversed(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "PlayReversed", nullptr, 0);
}

void Call_GeometryCacheComponent_PlayReversedFromEnd(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "PlayReversedFromEnd", nullptr, 0);
}

void Call_GeometryCacheComponent_Stop(void* self) {
    Runtime::Exec(self, "GeometryCacheComponent", "Stop", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
