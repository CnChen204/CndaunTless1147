// Dauntless 1.14.7 — package MovieSceneTracks 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MovieSceneTracks_functions.hpp"

namespace CndaunTless {
namespace Call {

FMovieSceneObjectBindingID Call_MovieScene3DConstraintSection_GetConstraintBindingID(void* self) {
    Params::MovieScene3DConstraintSection_GetConstraintBindingID p{};
    if (!Runtime::Exec(self, "MovieScene3DConstraintSection", "GetConstraintBindingID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MovieScene3DConstraintSection_SetConstraintBindingID(void* self, FMovieSceneObjectBindingID& InConstraintBindingID) {
    Params::MovieScene3DConstraintSection_SetConstraintBindingID p{};
    p.InConstraintBindingID = InConstraintBindingID;
    if (!Runtime::Exec(self, "MovieScene3DConstraintSection", "SetConstraintBindingID", &p, (unsigned)sizeof(p))) return;
    InConstraintBindingID = p.InConstraintBindingID;
}

struct SoundBase* Call_MovieSceneAudioSection_GetSound(void* self) {
    Params::MovieSceneAudioSection_GetSound p{};
    if (!Runtime::Exec(self, "MovieSceneAudioSection", "GetSound", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FFrameNumber Call_MovieSceneAudioSection_GetStartOffset(void* self) {
    Params::MovieSceneAudioSection_GetStartOffset p{};
    if (!Runtime::Exec(self, "MovieSceneAudioSection", "GetStartOffset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MovieSceneAudioSection_SetSound(void* self, struct SoundBase* InSound) {
    Params::MovieSceneAudioSection_SetSound p{};
    p.InSound = InSound;
    if (!Runtime::Exec(self, "MovieSceneAudioSection", "SetSound", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneAudioSection_SetStartOffset(void* self, FFrameNumber InStartOffset) {
    Params::MovieSceneAudioSection_SetStartOffset p{};
    p.InStartOffset = InStartOffset;
    if (!Runtime::Exec(self, "MovieSceneAudioSection", "SetStartOffset", &p, (unsigned)sizeof(p))) return;
}

FMovieSceneObjectBindingID Call_MovieSceneCameraCutSection_GetCameraBindingID(void* self) {
    Params::MovieSceneCameraCutSection_GetCameraBindingID p{};
    if (!Runtime::Exec(self, "MovieSceneCameraCutSection", "GetCameraBindingID", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MovieSceneCameraCutSection_SetCameraBindingID(void* self, FMovieSceneObjectBindingID& InCameraBindingID) {
    Params::MovieSceneCameraCutSection_SetCameraBindingID p{};
    p.InCameraBindingID = InCameraBindingID;
    if (!Runtime::Exec(self, "MovieSceneCameraCutSection", "SetCameraBindingID", &p, (unsigned)sizeof(p))) return;
    InCameraBindingID = p.InCameraBindingID;
}

FString Call_MovieSceneCinematicShotSection_GetShotDisplayName(void* self) {
    Params::MovieSceneCinematicShotSection_GetShotDisplayName p{};
    if (!Runtime::Exec(self, "MovieSceneCinematicShotSection", "GetShotDisplayName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MovieSceneCinematicShotSection_SetShotDisplayName(void* self, FString InShotDisplayName) {
    Params::MovieSceneCinematicShotSection_SetShotDisplayName p{};
    p.InShotDisplayName = InShotDisplayName;
    if (!Runtime::Exec(self, "MovieSceneCinematicShotSection", "SetShotDisplayName", &p, (unsigned)sizeof(p))) return;
}

TArray<FName> Call_MovieSceneLevelVisibilitySection_GetLevelNames(void* self) {
    Params::MovieSceneLevelVisibilitySection_GetLevelNames p{};
    if (!Runtime::Exec(self, "MovieSceneLevelVisibilitySection", "GetLevelNames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ELevelVisibility Call_MovieSceneLevelVisibilitySection_GetVisibility(void* self) {
    Params::MovieSceneLevelVisibilitySection_GetVisibility p{};
    if (!Runtime::Exec(self, "MovieSceneLevelVisibilitySection", "GetVisibility", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MovieSceneLevelVisibilitySection_SetLevelNames(void* self, TArray<FName>& InLevelNames) {
    Params::MovieSceneLevelVisibilitySection_SetLevelNames p{};
    p.InLevelNames = InLevelNames;
    if (!Runtime::Exec(self, "MovieSceneLevelVisibilitySection", "SetLevelNames", &p, (unsigned)sizeof(p))) return;
    InLevelNames = p.InLevelNames;
}

void Call_MovieSceneLevelVisibilitySection_SetVisibility(void* self, ELevelVisibility InVisibility) {
    Params::MovieSceneLevelVisibilitySection_SetVisibility p{};
    p.InVisibility = InVisibility;
    if (!Runtime::Exec(self, "MovieSceneLevelVisibilitySection", "SetVisibility", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_AddBoolParameterKey(void* self, FName InParameterName, FFrameNumber InTime, bool InValue) {
    Params::MovieSceneParameterSection_AddBoolParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddBoolParameterKey", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_AddColorParameterKey(void* self, FName InParameterName, FFrameNumber InTime, FLinearColor InValue) {
    Params::MovieSceneParameterSection_AddColorParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddColorParameterKey", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_AddScalarParameterKey(void* self, FName InParameterName, FFrameNumber InTime, float InValue) {
    Params::MovieSceneParameterSection_AddScalarParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddScalarParameterKey", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_AddTransformParameterKey(void* self, FName InParameterName, FFrameNumber InTime, FTransform& InValue) {
    Params::MovieSceneParameterSection_AddTransformParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddTransformParameterKey", &p, (unsigned)sizeof(p))) return;
    InValue = p.InValue;
}

void Call_MovieSceneParameterSection_AddVector2DParameterKey(void* self, FName InParameterName, FFrameNumber InTime, FVector2D InValue) {
    Params::MovieSceneParameterSection_AddVector2DParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddVector2DParameterKey", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_AddVectorParameterKey(void* self, FName InParameterName, FFrameNumber InTime, FVector InValue) {
    Params::MovieSceneParameterSection_AddVectorParameterKey p{};
    p.InParameterName = InParameterName;
    p.InTime = InTime;
    p.InValue = InValue;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "AddVectorParameterKey", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneParameterSection_GetParameterNames(void* self, TSet<FName>& ParameterNames) {
    Params::MovieSceneParameterSection_GetParameterNames p{};
    p.ParameterNames = ParameterNames;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "GetParameterNames", &p, (unsigned)sizeof(p))) return;
    ParameterNames = p.ParameterNames;
}

bool Call_MovieSceneParameterSection_RemoveBoolParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveBoolParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveBoolParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneParameterSection_RemoveColorParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveColorParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveColorParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneParameterSection_RemoveScalarParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveScalarParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveScalarParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneParameterSection_RemoveTransformParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveTransformParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveTransformParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneParameterSection_RemoveVector2DParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveVector2DParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveVector2DParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneParameterSection_RemoveVectorParameter(void* self, FName InParameterName) {
    Params::MovieSceneParameterSection_RemoveVectorParameter p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "MovieSceneParameterSection", "RemoveVectorParameter", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FTransform Call_MovieSceneTransformOrigin_BP_GetTransformOrigin(void* self) {
    Params::MovieSceneTransformOrigin_BP_GetTransformOrigin p{};
    if (!Runtime::Exec(self, "MovieSceneTransformOrigin", "BP_GetTransformOrigin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
