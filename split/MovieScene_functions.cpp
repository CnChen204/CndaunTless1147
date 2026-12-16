// Dauntless 1.14.7 — package MovieScene 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MovieScene_functions.hpp"

namespace CndaunTless {
namespace Call {

FFrameTime Call_MovieSceneCustomClockSource_OnRequestCurrentTime(void* self, FQualifiedFrameTime& InCurrentTime, float InPlayRate) {
    Params::MovieSceneCustomClockSource_OnRequestCurrentTime p{};
    p.InCurrentTime = InCurrentTime;
    p.InPlayRate = InPlayRate;
    if (!Runtime::Exec(self, "MovieSceneCustomClockSource", "OnRequestCurrentTime", &p, (unsigned)sizeof(p))) return {};
    InCurrentTime = p.InCurrentTime;
    return p.ReturnValue;
}

void Call_MovieSceneCustomClockSource_OnStartPlaying(void* self, FQualifiedFrameTime& InStartTime) {
    Params::MovieSceneCustomClockSource_OnStartPlaying p{};
    p.InStartTime = InStartTime;
    if (!Runtime::Exec(self, "MovieSceneCustomClockSource", "OnStartPlaying", &p, (unsigned)sizeof(p))) return;
    InStartTime = p.InStartTime;
}

void Call_MovieSceneCustomClockSource_OnStopPlaying(void* self, FQualifiedFrameTime& InStopTime) {
    Params::MovieSceneCustomClockSource_OnStopPlaying p{};
    p.InStopTime = InStopTime;
    if (!Runtime::Exec(self, "MovieSceneCustomClockSource", "OnStopPlaying", &p, (unsigned)sizeof(p))) return;
    InStopTime = p.InStopTime;
}

void Call_MovieSceneCustomClockSource_OnTick(void* self, float DeltaSeconds, float InPlayRate) {
    Params::MovieSceneCustomClockSource_OnTick p{};
    p.DeltaSeconds = DeltaSeconds;
    p.InPlayRate = InPlayRate;
    if (!Runtime::Exec(self, "MovieSceneCustomClockSource", "OnTick", &p, (unsigned)sizeof(p))) return;
}

float Call_MovieSceneEasingFunction_OnEvaluate(void* self, float Interp) {
    Params::MovieSceneEasingFunction_OnEvaluate p{};
    p.Interp = Interp;
    if (!Runtime::Exec(self, "MovieSceneEasingFunction", "OnEvaluate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FOptionalMovieSceneBlendType Call_MovieSceneSection_GetBlendType(void* self) {
    Params::MovieSceneSection_GetBlendType p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetBlendType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

EMovieSceneCompletionMode Call_MovieSceneSection_GetCompletionMode(void* self) {
    Params::MovieSceneSection_GetCompletionMode p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetCompletionMode", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneSection_GetOverlapPriority(void* self) {
    Params::MovieSceneSection_GetOverlapPriority p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetOverlapPriority", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneSection_GetPostRollFrames(void* self) {
    Params::MovieSceneSection_GetPostRollFrames p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetPostRollFrames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneSection_GetPreRollFrames(void* self) {
    Params::MovieSceneSection_GetPreRollFrames p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetPreRollFrames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneSection_GetRowIndex(void* self) {
    Params::MovieSceneSection_GetRowIndex p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "GetRowIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MovieSceneSection_IsActive(void* self) {
    Params::MovieSceneSection_IsActive p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "IsActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneSection_IsLocked(void* self) {
    Params::MovieSceneSection_IsLocked p{};
    if (!Runtime::Exec(self, "MovieSceneSection", "IsLocked", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MovieSceneSection_SetBlendType(void* self, EMovieSceneBlendType InBlendType) {
    Params::MovieSceneSection_SetBlendType p{};
    p.InBlendType = InBlendType;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetBlendType", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetCompletionMode(void* self, EMovieSceneCompletionMode InCompletionMode) {
    Params::MovieSceneSection_SetCompletionMode p{};
    p.InCompletionMode = InCompletionMode;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetCompletionMode", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetIsActive(void* self, bool bInIsActive) {
    Params::MovieSceneSection_SetIsActive p{};
    p.bInIsActive = bInIsActive;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetIsActive", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetIsLocked(void* self, bool bInIsLocked) {
    Params::MovieSceneSection_SetIsLocked p{};
    p.bInIsLocked = bInIsLocked;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetIsLocked", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetOverlapPriority(void* self, int32 NewPriority) {
    Params::MovieSceneSection_SetOverlapPriority p{};
    p.NewPriority = NewPriority;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetOverlapPriority", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetPostRollFrames(void* self, int32 InPostRollFrames) {
    Params::MovieSceneSection_SetPostRollFrames p{};
    p.InPostRollFrames = InPostRollFrames;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetPostRollFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetPreRollFrames(void* self, int32 InPreRollFrames) {
    Params::MovieSceneSection_SetPreRollFrames p{};
    p.InPreRollFrames = InPreRollFrames;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetPreRollFrames", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSection_SetRowIndex(void* self, int32 NewRowIndex) {
    Params::MovieSceneSection_SetRowIndex p{};
    p.NewRowIndex = NewRowIndex;
    if (!Runtime::Exec(self, "MovieSceneSection", "SetRowIndex", &p, (unsigned)sizeof(p))) return;
}

FMovieSceneObjectBindingID Call_MovieSceneSequence_FindBindingByTag(void* self, FName InBindingName) {
    Params::MovieSceneSequence_FindBindingByTag p{};
    p.InBindingName = InBindingName;
    if (!Runtime::Exec(self, "MovieSceneSequence", "FindBindingByTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FMovieSceneObjectBindingID> Call_MovieSceneSequence_FindBindingsByTag(void* self, FName InBindingName) {
    Params::MovieSceneSequence_FindBindingsByTag p{};
    p.InBindingName = InBindingName;
    if (!Runtime::Exec(self, "MovieSceneSequence", "FindBindingsByTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<Object*> Call_MovieSceneSequencePlayer_GetBoundObjects(void* self, FMovieSceneObjectBindingID ObjectBinding) {
    Params::MovieSceneSequencePlayer_GetBoundObjects p{};
    p.ObjectBinding = ObjectBinding;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetBoundObjects", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FQualifiedFrameTime Call_MovieSceneSequencePlayer_GetCurrentTime(void* self) {
    Params::MovieSceneSequencePlayer_GetCurrentTime p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetCurrentTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MovieSceneSequencePlayer_GetDisableCameraCuts(void* self) {
    Params::MovieSceneSequencePlayer_GetDisableCameraCuts p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetDisableCameraCuts", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

FQualifiedFrameTime Call_MovieSceneSequencePlayer_GetDuration(void* self) {
    Params::MovieSceneSequencePlayer_GetDuration p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FQualifiedFrameTime Call_MovieSceneSequencePlayer_GetEndTime(void* self) {
    Params::MovieSceneSequencePlayer_GetEndTime p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetEndTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MovieSceneSequencePlayer_GetFrameDuration(void* self) {
    Params::MovieSceneSequencePlayer_GetFrameDuration p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetFrameDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFrameRate Call_MovieSceneSequencePlayer_GetFrameRate(void* self) {
    Params::MovieSceneSequencePlayer_GetFrameRate p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetFrameRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FMovieSceneObjectBindingID> Call_MovieSceneSequencePlayer_GetObjectBindings(void* self, struct Object* InObject) {
    Params::MovieSceneSequencePlayer_GetObjectBindings p{};
    p.InObject = InObject;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetObjectBindings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MovieSceneSequencePlayer_GetPlayRate(void* self) {
    Params::MovieSceneSequencePlayer_GetPlayRate p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetPlayRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MovieSceneSequence* Call_MovieSceneSequencePlayer_GetSequence(void* self) {
    Params::MovieSceneSequencePlayer_GetSequence p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FQualifiedFrameTime Call_MovieSceneSequencePlayer_GetStartTime(void* self) {
    Params::MovieSceneSequencePlayer_GetStartTime p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "GetStartTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MovieSceneSequencePlayer_IsPaused(void* self) {
    Params::MovieSceneSequencePlayer_IsPaused p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "IsPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneSequencePlayer_IsPlaying(void* self) {
    Params::MovieSceneSequencePlayer_IsPlaying p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MovieSceneSequencePlayer_IsReversed(void* self) {
    Params::MovieSceneSequencePlayer_IsReversed p{};
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "IsReversed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MovieSceneSequencePlayer_JumpToFrame(void* self, FFrameTime NewPosition) {
    Params::MovieSceneSequencePlayer_JumpToFrame p{};
    p.NewPosition = NewPosition;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "JumpToFrame", &p, (unsigned)sizeof(p))) return;
}

bool Call_MovieSceneSequencePlayer_JumpToMarkedFrame(void* self, FString InLabel) {
    Params::MovieSceneSequencePlayer_JumpToMarkedFrame p{};
    p.InLabel = InLabel;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "JumpToMarkedFrame", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MovieSceneSequencePlayer_JumpToSeconds(void* self, float TimeInSeconds) {
    Params::MovieSceneSequencePlayer_JumpToSeconds p{};
    p.TimeInSeconds = TimeInSeconds;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "JumpToSeconds", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_PlayLooping(void* self, int32 NumLoops) {
    Params::MovieSceneSequencePlayer_PlayLooping p{};
    p.NumLoops = NumLoops;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayLooping", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_PlayTo(void* self, FMovieSceneSequencePlaybackParams PlaybackParams) {
    Params::MovieSceneSequencePlayer_PlayTo p{};
    p.PlaybackParams = PlaybackParams;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayTo", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_PlayToFrame(void* self, FFrameTime NewPosition) {
    Params::MovieSceneSequencePlayer_PlayToFrame p{};
    p.NewPosition = NewPosition;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayToFrame", &p, (unsigned)sizeof(p))) return;
}

bool Call_MovieSceneSequencePlayer_PlayToMarkedFrame(void* self, FString InLabel) {
    Params::MovieSceneSequencePlayer_PlayToMarkedFrame p{};
    p.InLabel = InLabel;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayToMarkedFrame", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MovieSceneSequencePlayer_PlayToSeconds(void* self, float TimeInSeconds) {
    Params::MovieSceneSequencePlayer_PlayToSeconds p{};
    p.TimeInSeconds = TimeInSeconds;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayToSeconds", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_RPC_ExplicitServerUpdateEvent(void* self, EUpdatePositionMethod Method, FFrameTime RelevantTime) {
    Params::MovieSceneSequencePlayer_RPC_ExplicitServerUpdateEvent p{};
    p.Method = Method;
    p.RelevantTime = RelevantTime;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "RPC_ExplicitServerUpdateEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_RPC_OnStopEvent(void* self, FFrameTime StoppedTime) {
    Params::MovieSceneSequencePlayer_RPC_OnStopEvent p{};
    p.StoppedTime = StoppedTime;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "RPC_OnStopEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_ScrubToFrame(void* self, FFrameTime NewPosition) {
    Params::MovieSceneSequencePlayer_ScrubToFrame p{};
    p.NewPosition = NewPosition;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "ScrubToFrame", &p, (unsigned)sizeof(p))) return;
}

bool Call_MovieSceneSequencePlayer_ScrubToMarkedFrame(void* self, FString InLabel) {
    Params::MovieSceneSequencePlayer_ScrubToMarkedFrame p{};
    p.InLabel = InLabel;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "ScrubToMarkedFrame", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MovieSceneSequencePlayer_ScrubToSeconds(void* self, float TimeInSeconds) {
    Params::MovieSceneSequencePlayer_ScrubToSeconds p{};
    p.TimeInSeconds = TimeInSeconds;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "ScrubToSeconds", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetDisableCameraCuts(void* self, bool bInDisableCameraCuts) {
    Params::MovieSceneSequencePlayer_SetDisableCameraCuts p{};
    p.bInDisableCameraCuts = bInDisableCameraCuts;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetDisableCameraCuts", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetFrameRange(void* self, int32 StartFrame, int32 Duration, float SubFrames) {
    Params::MovieSceneSequencePlayer_SetFrameRange p{};
    p.StartFrame = StartFrame;
    p.Duration = Duration;
    p.SubFrames = SubFrames;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetFrameRange", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetFrameRate(void* self, FFrameRate FrameRate) {
    Params::MovieSceneSequencePlayer_SetFrameRate p{};
    p.FrameRate = FrameRate;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetFrameRate", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetPlayRate(void* self, float PlayRate) {
    Params::MovieSceneSequencePlayer_SetPlayRate p{};
    p.PlayRate = PlayRate;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetPlayRate", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetPlaybackPosition(void* self, FMovieSceneSequencePlaybackParams PlaybackParams) {
    Params::MovieSceneSequencePlayer_SetPlaybackPosition p{};
    p.PlaybackParams = PlaybackParams;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetPlaybackPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_SetTimeRange(void* self, float StartTime, float Duration) {
    Params::MovieSceneSequencePlayer_SetTimeRange p{};
    p.StartTime = StartTime;
    p.Duration = Duration;
    if (!Runtime::Exec(self, "MovieSceneSequencePlayer", "SetTimeRange", &p, (unsigned)sizeof(p))) return;
}

struct MovieSceneSequence* Call_MovieSceneSubSection_GetSequence(void* self) {
    Params::MovieSceneSubSection_GetSequence p{};
    if (!Runtime::Exec(self, "MovieSceneSubSection", "GetSequence", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_MovieSceneSubSection_SetSequence(void* self, struct MovieSceneSequence* Sequence) {
    Params::MovieSceneSubSection_SetSequence p{};
    p.Sequence = Sequence;
    if (!Runtime::Exec(self, "MovieSceneSubSection", "SetSequence", &p, (unsigned)sizeof(p))) return;
}

void Call_MovieSceneSequencePlayer_ChangePlaybackDirection(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "ChangePlaybackDirection", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_GoToEndAndStop(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "GoToEndAndStop", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_Pause(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "Pause", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_Play(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "Play", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_PlayReverse(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "PlayReverse", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_Scrub(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "Scrub", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_Stop(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "Stop", nullptr, 0);
}

void Call_MovieSceneSequencePlayer_StopAtCurrentTime(void* self) {
    Runtime::Exec(self, "MovieSceneSequencePlayer", "StopAtCurrentTime", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
