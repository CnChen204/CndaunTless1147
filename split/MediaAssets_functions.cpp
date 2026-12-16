// Dauntless 1.14.7 — package MediaAssets 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "MediaAssets_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_FileMediaSource_SetFilePath(void* self, FString Path) {
    Params::FileMediaSource_SetFilePath p{};
    p.Path = Path;
    if (!Runtime::Exec(self, "FileMediaSource", "SetFilePath", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaBlueprintFunctionLibrary_EnumerateAudioCaptureDevices(void* self, TArray<FMediaCaptureDevice>& OutDevices, int32 Filter) {
    Params::MediaBlueprintFunctionLibrary_EnumerateAudioCaptureDevices p{};
    p.OutDevices = OutDevices;
    p.Filter = Filter;
    if (!Runtime::Exec(self, "MediaBlueprintFunctionLibrary", "EnumerateAudioCaptureDevices", &p, (unsigned)sizeof(p))) return;
    OutDevices = p.OutDevices;
}

void Call_MediaBlueprintFunctionLibrary_EnumerateVideoCaptureDevices(void* self, TArray<FMediaCaptureDevice>& OutDevices, int32 Filter) {
    Params::MediaBlueprintFunctionLibrary_EnumerateVideoCaptureDevices p{};
    p.OutDevices = OutDevices;
    p.Filter = Filter;
    if (!Runtime::Exec(self, "MediaBlueprintFunctionLibrary", "EnumerateVideoCaptureDevices", &p, (unsigned)sizeof(p))) return;
    OutDevices = p.OutDevices;
}

void Call_MediaBlueprintFunctionLibrary_EnumerateWebcamCaptureDevices(void* self, TArray<FMediaCaptureDevice>& OutDevices, int32 Filter) {
    Params::MediaBlueprintFunctionLibrary_EnumerateWebcamCaptureDevices p{};
    p.OutDevices = OutDevices;
    p.Filter = Filter;
    if (!Runtime::Exec(self, "MediaBlueprintFunctionLibrary", "EnumerateWebcamCaptureDevices", &p, (unsigned)sizeof(p))) return;
    OutDevices = p.OutDevices;
}

struct MediaPlayer* Call_MediaComponent_GetMediaPlayer(void* self) {
    Params::MediaComponent_GetMediaPlayer p{};
    if (!Runtime::Exec(self, "MediaComponent", "GetMediaPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MediaTexture* Call_MediaComponent_GetMediaTexture(void* self) {
    Params::MediaComponent_GetMediaTexture p{};
    if (!Runtime::Exec(self, "MediaComponent", "GetMediaTexture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_MediaPlayer_CanPause(void* self) {
    Params::MediaPlayer_CanPause p{};
    if (!Runtime::Exec(self, "MediaPlayer", "CanPause", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_CanPlaySource(void* self, struct MediaSource* MediaSource) {
    Params::MediaPlayer_CanPlaySource p{};
    p.MediaSource_ = MediaSource;
    if (!Runtime::Exec(self, "MediaPlayer", "CanPlaySource", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_CanPlayUrl(void* self, FString URL) {
    Params::MediaPlayer_CanPlayUrl p{};
    p.URL = URL;
    if (!Runtime::Exec(self, "MediaPlayer", "CanPlayUrl", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetAudioTrackChannels(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetAudioTrackChannels p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetAudioTrackChannels", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetAudioTrackSampleRate(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetAudioTrackSampleRate p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetAudioTrackSampleRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_MediaPlayer_GetAudioTrackType(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetAudioTrackType p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetAudioTrackType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FName Call_MediaPlayer_GetDesiredPlayerName(void* self) {
    Params::MediaPlayer_GetDesiredPlayerName p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetDesiredPlayerName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTimespan Call_MediaPlayer_GetDuration(void* self) {
    Params::MediaPlayer_GetDuration p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetDuration", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MediaPlayer_GetHorizontalFieldOfView(void* self) {
    Params::MediaPlayer_GetHorizontalFieldOfView p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetHorizontalFieldOfView", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FText Call_MediaPlayer_GetMediaName(void* self) {
    Params::MediaPlayer_GetMediaName p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetMediaName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetNumTrackFormats(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex) {
    Params::MediaPlayer_GetNumTrackFormats p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetNumTrackFormats", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetNumTracks(void* self, EMediaPlayerTrack TrackType) {
    Params::MediaPlayer_GetNumTracks p{};
    p.TrackType = TrackType;
    if (!Runtime::Exec(self, "MediaPlayer", "GetNumTracks", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FName Call_MediaPlayer_GetPlayerName(void* self) {
    Params::MediaPlayer_GetPlayerName p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetPlayerName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MediaPlaylist* Call_MediaPlayer_GetPlaylist(void* self) {
    Params::MediaPlayer_GetPlaylist p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetPlaylist", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetPlaylistIndex(void* self) {
    Params::MediaPlayer_GetPlaylistIndex p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetPlaylistIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MediaPlayer_GetRate(void* self) {
    Params::MediaPlayer_GetRate p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetSelectedTrack(void* self, EMediaPlayerTrack TrackType) {
    Params::MediaPlayer_GetSelectedTrack p{};
    p.TrackType = TrackType;
    if (!Runtime::Exec(self, "MediaPlayer", "GetSelectedTrack", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MediaPlayer_GetSupportedRates(void* self, TArray<FFloatRange>& OutRates, bool Unthinned) {
    Params::MediaPlayer_GetSupportedRates p{};
    p.OutRates = OutRates;
    p.Unthinned = Unthinned;
    if (!Runtime::Exec(self, "MediaPlayer", "GetSupportedRates", &p, (unsigned)sizeof(p))) return;
    OutRates = p.OutRates;
}

FTimespan Call_MediaPlayer_GetTime(void* self) {
    Params::MediaPlayer_GetTime p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTimespan Call_MediaPlayer_GetTimeDelay(void* self) {
    Params::MediaPlayer_GetTimeDelay p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetTimeDelay", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MediaTimeStampInfo* Call_MediaPlayer_GetTimeStamp(void* self) {
    Params::MediaPlayer_GetTimeStamp p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetTimeStamp", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FText Call_MediaPlayer_GetTrackDisplayName(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex) {
    Params::MediaPlayer_GetTrackDisplayName p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetTrackDisplayName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaPlayer_GetTrackFormat(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex) {
    Params::MediaPlayer_GetTrackFormat p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetTrackFormat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_MediaPlayer_GetTrackLanguage(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex) {
    Params::MediaPlayer_GetTrackLanguage p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetTrackLanguage", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_MediaPlayer_GetUrl(void* self) {
    Params::MediaPlayer_GetUrl p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetUrl", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MediaPlayer_GetVerticalFieldOfView(void* self) {
    Params::MediaPlayer_GetVerticalFieldOfView p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetVerticalFieldOfView", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MediaPlayer_GetVideoTrackAspectRatio(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetVideoTrackAspectRatio p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetVideoTrackAspectRatio", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FIntPoint Call_MediaPlayer_GetVideoTrackDimensions(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetVideoTrackDimensions p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetVideoTrackDimensions", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_MediaPlayer_GetVideoTrackFrameRate(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetVideoTrackFrameRate p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetVideoTrackFrameRate", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FFloatRange Call_MediaPlayer_GetVideoTrackFrameRates(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetVideoTrackFrameRates p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetVideoTrackFrameRates", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_MediaPlayer_GetVideoTrackType(void* self, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_GetVideoTrackType p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "GetVideoTrackType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FRotator Call_MediaPlayer_GetViewRotation(void* self) {
    Params::MediaPlayer_GetViewRotation p{};
    if (!Runtime::Exec(self, "MediaPlayer", "GetViewRotation", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MediaPlayer_HasError(void* self) {
    Params::MediaPlayer_HasError p{};
    if (!Runtime::Exec(self, "MediaPlayer", "HasError", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsBuffering(void* self) {
    Params::MediaPlayer_IsBuffering p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsBuffering", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsClosed(void* self) {
    Params::MediaPlayer_IsClosed p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsClosed", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsConnecting(void* self) {
    Params::MediaPlayer_IsConnecting p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsConnecting", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsLooping(void* self) {
    Params::MediaPlayer_IsLooping p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsLooping", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsPaused(void* self) {
    Params::MediaPlayer_IsPaused p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsPlaying(void* self) {
    Params::MediaPlayer_IsPlaying p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsPreparing(void* self) {
    Params::MediaPlayer_IsPreparing p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsPreparing", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_IsReady(void* self) {
    Params::MediaPlayer_IsReady p{};
    if (!Runtime::Exec(self, "MediaPlayer", "IsReady", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Next(void* self) {
    Params::MediaPlayer_Next p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Next", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_OpenFile(void* self, FString FilePath) {
    Params::MediaPlayer_OpenFile p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenFile", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_OpenPlaylist(void* self, struct MediaPlaylist* InPlaylist) {
    Params::MediaPlayer_OpenPlaylist p{};
    p.InPlaylist = InPlaylist;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenPlaylist", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_OpenPlaylistIndex(void* self, struct MediaPlaylist* InPlaylist, int32 Index) {
    Params::MediaPlayer_OpenPlaylistIndex p{};
    p.InPlaylist = InPlaylist;
    p.Index = Index;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenPlaylistIndex", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_OpenSource(void* self, struct MediaSource* MediaSource) {
    Params::MediaPlayer_OpenSource p{};
    p.MediaSource_ = MediaSource;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenSource", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MediaPlayer_OpenSourceLatent(void* self, struct Object* WorldContextObject, FLatentActionInfo LatentInfo, struct MediaSource* MediaSource, FMediaPlayerOptions& Options, bool& bSuccess) {
    Params::MediaPlayer_OpenSourceLatent p{};
    p.WorldContextObject = WorldContextObject;
    p.LatentInfo = LatentInfo;
    p.MediaSource_ = MediaSource;
    p.Options = Options;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenSourceLatent", &p, (unsigned)sizeof(p))) return;
    Options = p.Options;
    bSuccess = p.bSuccess;
}

bool Call_MediaPlayer_OpenSourceWithOptions(void* self, struct MediaSource* MediaSource, FMediaPlayerOptions& Options) {
    Params::MediaPlayer_OpenSourceWithOptions p{};
    p.MediaSource_ = MediaSource;
    p.Options = Options;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenSourceWithOptions", &p, (unsigned)sizeof(p))) return false;
    Options = p.Options;
    return p.ReturnValue;
}

bool Call_MediaPlayer_OpenUrl(void* self, FString URL) {
    Params::MediaPlayer_OpenUrl p{};
    p.URL = URL;
    if (!Runtime::Exec(self, "MediaPlayer", "OpenUrl", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Pause(void* self) {
    Params::MediaPlayer_Pause p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Pause", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Play(void* self) {
    Params::MediaPlayer_Play p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Play", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Previous(void* self) {
    Params::MediaPlayer_Previous p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Previous", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Reopen(void* self) {
    Params::MediaPlayer_Reopen p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Reopen", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Rewind(void* self) {
    Params::MediaPlayer_Rewind p{};
    if (!Runtime::Exec(self, "MediaPlayer", "Rewind", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_Seek(void* self, FTimespan& Time) {
    Params::MediaPlayer_Seek p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "MediaPlayer", "Seek", &p, (unsigned)sizeof(p))) return false;
    Time = p.Time;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SelectTrack(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex) {
    Params::MediaPlayer_SelectTrack p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "SelectTrack", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MediaPlayer_SetBlockOnTime(void* self, FTimespan& Time) {
    Params::MediaPlayer_SetBlockOnTime p{};
    p.Time = Time;
    if (!Runtime::Exec(self, "MediaPlayer", "SetBlockOnTime", &p, (unsigned)sizeof(p))) return;
    Time = p.Time;
}

void Call_MediaPlayer_SetDesiredPlayerName(void* self, FName PlayerName) {
    Params::MediaPlayer_SetDesiredPlayerName p{};
    p.PlayerName = PlayerName;
    if (!Runtime::Exec(self, "MediaPlayer", "SetDesiredPlayerName", &p, (unsigned)sizeof(p))) return;
}

bool Call_MediaPlayer_SetLooping(void* self, bool Looping) {
    Params::MediaPlayer_SetLooping p{};
    p.Looping = Looping;
    if (!Runtime::Exec(self, "MediaPlayer", "SetLooping", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MediaPlayer_SetMediaOptions(void* self, struct MediaSource* Options) {
    Params::MediaPlayer_SetMediaOptions p{};
    p.Options = Options;
    if (!Runtime::Exec(self, "MediaPlayer", "SetMediaOptions", &p, (unsigned)sizeof(p))) return;
}

bool Call_MediaPlayer_SetNativeVolume(void* self, float Volume) {
    Params::MediaPlayer_SetNativeVolume p{};
    p.Volume = Volume;
    if (!Runtime::Exec(self, "MediaPlayer", "SetNativeVolume", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SetRate(void* self, float Rate) {
    Params::MediaPlayer_SetRate p{};
    p.Rate = Rate;
    if (!Runtime::Exec(self, "MediaPlayer", "SetRate", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_MediaPlayer_SetTimeDelay(void* self, FTimespan TimeDelay) {
    Params::MediaPlayer_SetTimeDelay p{};
    p.TimeDelay = TimeDelay;
    if (!Runtime::Exec(self, "MediaPlayer", "SetTimeDelay", &p, (unsigned)sizeof(p))) return;
}

bool Call_MediaPlayer_SetTrackFormat(void* self, EMediaPlayerTrack TrackType, int32 TrackIndex, int32 FormatIndex) {
    Params::MediaPlayer_SetTrackFormat p{};
    p.TrackType = TrackType;
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    if (!Runtime::Exec(self, "MediaPlayer", "SetTrackFormat", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SetVideoTrackFrameRate(void* self, int32 TrackIndex, int32 FormatIndex, float FrameRate) {
    Params::MediaPlayer_SetVideoTrackFrameRate p{};
    p.TrackIndex = TrackIndex;
    p.FormatIndex = FormatIndex;
    p.FrameRate = FrameRate;
    if (!Runtime::Exec(self, "MediaPlayer", "SetVideoTrackFrameRate", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SetViewField(void* self, float Horizontal, float Vertical, bool Absolute) {
    Params::MediaPlayer_SetViewField p{};
    p.Horizontal = Horizontal;
    p.Vertical = Vertical;
    p.Absolute = Absolute;
    if (!Runtime::Exec(self, "MediaPlayer", "SetViewField", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SetViewRotation(void* self, FRotator& Rotation, bool Absolute) {
    Params::MediaPlayer_SetViewRotation p{};
    p.Rotation = Rotation;
    p.Absolute = Absolute;
    if (!Runtime::Exec(self, "MediaPlayer", "SetViewRotation", &p, (unsigned)sizeof(p))) return false;
    Rotation = p.Rotation;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SupportsRate(void* self, float Rate, bool Unthinned) {
    Params::MediaPlayer_SupportsRate p{};
    p.Rate = Rate;
    p.Unthinned = Unthinned;
    if (!Runtime::Exec(self, "MediaPlayer", "SupportsRate", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SupportsScrubbing(void* self) {
    Params::MediaPlayer_SupportsScrubbing p{};
    if (!Runtime::Exec(self, "MediaPlayer", "SupportsScrubbing", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlayer_SupportsSeeking(void* self) {
    Params::MediaPlayer_SupportsSeeking p{};
    if (!Runtime::Exec(self, "MediaPlayer", "SupportsSeeking", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlaylist_Add(void* self, struct MediaSource* MediaSource) {
    Params::MediaPlaylist_Add p{};
    p.MediaSource_ = MediaSource;
    if (!Runtime::Exec(self, "MediaPlaylist", "Add", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlaylist_AddFile(void* self, FString FilePath) {
    Params::MediaPlaylist_AddFile p{};
    p.FilePath = FilePath;
    if (!Runtime::Exec(self, "MediaPlaylist", "AddFile", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlaylist_AddUrl(void* self, FString URL) {
    Params::MediaPlaylist_AddUrl p{};
    p.URL = URL;
    if (!Runtime::Exec(self, "MediaPlaylist", "AddUrl", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct MediaSource* Call_MediaPlaylist_Get(void* self, int32 Index) {
    Params::MediaPlaylist_Get p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "MediaPlaylist", "Get", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct MediaSource* Call_MediaPlaylist_GetNext(void* self, int32& InOutIndex) {
    Params::MediaPlaylist_GetNext p{};
    p.InOutIndex = InOutIndex;
    if (!Runtime::Exec(self, "MediaPlaylist", "GetNext", &p, (unsigned)sizeof(p))) return nullptr;
    InOutIndex = p.InOutIndex;
    return p.ReturnValue;
}

struct MediaSource* Call_MediaPlaylist_GetPrevious(void* self, int32& InOutIndex) {
    Params::MediaPlaylist_GetPrevious p{};
    p.InOutIndex = InOutIndex;
    if (!Runtime::Exec(self, "MediaPlaylist", "GetPrevious", &p, (unsigned)sizeof(p))) return nullptr;
    InOutIndex = p.InOutIndex;
    return p.ReturnValue;
}

struct MediaSource* Call_MediaPlaylist_GetRandom(void* self, int32& OutIndex) {
    Params::MediaPlaylist_GetRandom p{};
    p.OutIndex = OutIndex;
    if (!Runtime::Exec(self, "MediaPlaylist", "GetRandom", &p, (unsigned)sizeof(p))) return nullptr;
    OutIndex = p.OutIndex;
    return p.ReturnValue;
}

void Call_MediaPlaylist_Insert(void* self, struct MediaSource* MediaSource, int32 Index) {
    Params::MediaPlaylist_Insert p{};
    p.MediaSource_ = MediaSource;
    p.Index = Index;
    if (!Runtime::Exec(self, "MediaPlaylist", "Insert", &p, (unsigned)sizeof(p))) return;
}

int32 Call_MediaPlaylist_Num(void* self) {
    Params::MediaPlaylist_Num p{};
    if (!Runtime::Exec(self, "MediaPlaylist", "Num", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_MediaPlaylist_Remove(void* self, struct MediaSource* MediaSource) {
    Params::MediaPlaylist_Remove p{};
    p.MediaSource_ = MediaSource;
    if (!Runtime::Exec(self, "MediaPlaylist", "Remove", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlaylist_RemoveAt(void* self, int32 Index) {
    Params::MediaPlaylist_RemoveAt p{};
    p.Index = Index;
    if (!Runtime::Exec(self, "MediaPlaylist", "RemoveAt", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaPlaylist_Replace(void* self, int32 Index, struct MediaSource* Replacement) {
    Params::MediaPlaylist_Replace p{};
    p.Index = Index;
    p.Replacement = Replacement;
    if (!Runtime::Exec(self, "MediaPlaylist", "Replace", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_MediaSoundComponent_BP_GetAttenuationSettingsToApply(void* self, FSoundAttenuationSettings& OutAttenuationSettings) {
    Params::MediaSoundComponent_BP_GetAttenuationSettingsToApply p{};
    p.OutAttenuationSettings = OutAttenuationSettings;
    if (!Runtime::Exec(self, "MediaSoundComponent", "BP_GetAttenuationSettingsToApply", &p, (unsigned)sizeof(p))) return false;
    OutAttenuationSettings = p.OutAttenuationSettings;
    return p.ReturnValue;
}

float Call_MediaSoundComponent_GetEnvelopeValue(void* self) {
    Params::MediaSoundComponent_GetEnvelopeValue p{};
    if (!Runtime::Exec(self, "MediaSoundComponent", "GetEnvelopeValue", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MediaPlayer* Call_MediaSoundComponent_GetMediaPlayer(void* self) {
    Params::MediaSoundComponent_GetMediaPlayer p{};
    if (!Runtime::Exec(self, "MediaSoundComponent", "GetMediaPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

TArray<FMediaSoundComponentSpectralData> Call_MediaSoundComponent_GetNormalizedSpectralData(void* self) {
    Params::MediaSoundComponent_GetNormalizedSpectralData p{};
    if (!Runtime::Exec(self, "MediaSoundComponent", "GetNormalizedSpectralData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FMediaSoundComponentSpectralData> Call_MediaSoundComponent_GetSpectralData(void* self) {
    Params::MediaSoundComponent_GetSpectralData p{};
    if (!Runtime::Exec(self, "MediaSoundComponent", "GetSpectralData", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MediaSoundComponent_SetEnableEnvelopeFollowing(void* self, bool bInEnvelopeFollowing) {
    Params::MediaSoundComponent_SetEnableEnvelopeFollowing p{};
    p.bInEnvelopeFollowing = bInEnvelopeFollowing;
    if (!Runtime::Exec(self, "MediaSoundComponent", "SetEnableEnvelopeFollowing", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaSoundComponent_SetEnableSpectralAnalysis(void* self, bool bInSpectralAnalysisEnabled) {
    Params::MediaSoundComponent_SetEnableSpectralAnalysis p{};
    p.bInSpectralAnalysisEnabled = bInSpectralAnalysisEnabled;
    if (!Runtime::Exec(self, "MediaSoundComponent", "SetEnableSpectralAnalysis", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaSoundComponent_SetEnvelopeFollowingsettings(void* self, int32 AttackTimeMsec, int32 ReleaseTimeMsec) {
    Params::MediaSoundComponent_SetEnvelopeFollowingsettings p{};
    p.AttackTimeMsec = AttackTimeMsec;
    p.ReleaseTimeMsec = ReleaseTimeMsec;
    if (!Runtime::Exec(self, "MediaSoundComponent", "SetEnvelopeFollowingsettings", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaSoundComponent_SetMediaPlayer(void* self, struct MediaPlayer* NewMediaPlayer) {
    Params::MediaSoundComponent_SetMediaPlayer p{};
    p.NewMediaPlayer = NewMediaPlayer;
    if (!Runtime::Exec(self, "MediaSoundComponent", "SetMediaPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaSoundComponent_SetSpectralAnalysisSettings(void* self, TArray<float> InFrequenciesToAnalyze, EMediaSoundComponentFFTSize InFFTSize) {
    Params::MediaSoundComponent_SetSpectralAnalysisSettings p{};
    p.InFrequenciesToAnalyze = InFrequenciesToAnalyze;
    p.InFFTSize = InFFTSize;
    if (!Runtime::Exec(self, "MediaSoundComponent", "SetSpectralAnalysisSettings", &p, (unsigned)sizeof(p))) return;
}

FString Call_MediaSource_GetUrl(void* self) {
    Params::MediaSource_GetUrl p{};
    if (!Runtime::Exec(self, "MediaSource", "GetUrl", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MediaSource_SetMediaOptionBool(void* self, FName& Key, bool Value) {
    Params::MediaSource_SetMediaOptionBool p{};
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "MediaSource", "SetMediaOptionBool", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_MediaSource_SetMediaOptionFloat(void* self, FName& Key, float Value) {
    Params::MediaSource_SetMediaOptionFloat p{};
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "MediaSource", "SetMediaOptionFloat", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_MediaSource_SetMediaOptionInt64(void* self, FName& Key, int64 Value) {
    Params::MediaSource_SetMediaOptionInt64 p{};
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "MediaSource", "SetMediaOptionInt64", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_MediaSource_SetMediaOptionString(void* self, FName& Key, FString Value) {
    Params::MediaSource_SetMediaOptionString p{};
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "MediaSource", "SetMediaOptionString", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

bool Call_MediaSource_Validate(void* self) {
    Params::MediaSource_Validate p{};
    if (!Runtime::Exec(self, "MediaSource", "Validate", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_MediaTexture_GetAspectRatio(void* self) {
    Params::MediaTexture_GetAspectRatio p{};
    if (!Runtime::Exec(self, "MediaTexture", "GetAspectRatio", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_MediaTexture_GetHeight(void* self) {
    Params::MediaTexture_GetHeight p{};
    if (!Runtime::Exec(self, "MediaTexture", "GetHeight", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct MediaPlayer* Call_MediaTexture_GetMediaPlayer(void* self) {
    Params::MediaTexture_GetMediaPlayer p{};
    if (!Runtime::Exec(self, "MediaTexture", "GetMediaPlayer", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_MediaTexture_GetWidth(void* self) {
    Params::MediaTexture_GetWidth p{};
    if (!Runtime::Exec(self, "MediaTexture", "GetWidth", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_MediaTexture_SetMediaPlayer(void* self, struct MediaPlayer* NewMediaPlayer) {
    Params::MediaTexture_SetMediaPlayer p{};
    p.NewMediaPlayer = NewMediaPlayer;
    if (!Runtime::Exec(self, "MediaTexture", "SetMediaPlayer", &p, (unsigned)sizeof(p))) return;
}

void Call_MediaPlayer_Close(void* self) {
    Runtime::Exec(self, "MediaPlayer", "Close", nullptr, 0);
}

void Call_MediaPlayer_PlayAndSeek(void* self) {
    Runtime::Exec(self, "MediaPlayer", "PlayAndSeek", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
