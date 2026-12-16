// Dauntless 1.14.7 — package AudioMixer 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AudioMixer_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AudioMixerBlueprintLibrary_AddMasterSubmixEffect(void* self, struct Object* WorldContextObject, struct SoundEffectSubmixPreset* SubmixEffectPreset) {
    Params::AudioMixerBlueprintLibrary_AddMasterSubmixEffect p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixEffectPreset = SubmixEffectPreset;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "AddMasterSubmixEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_AddSourceEffectToPresetChain(void* self, struct Object* WorldContextObject, struct SoundEffectSourcePresetChain* PresetChain, FSourceEffectChainEntry entry) {
    Params::AudioMixerBlueprintLibrary_AddSourceEffectToPresetChain p{};
    p.WorldContextObject = WorldContextObject;
    p.PresetChain = PresetChain;
    p.entry = entry;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "AddSourceEffectToPresetChain", &p, (unsigned)sizeof(p))) return;
}

int32 Call_AudioMixerBlueprintLibrary_AddSubmixEffect(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix, struct SoundEffectSubmixPreset* SubmixEffectPreset) {
    Params::AudioMixerBlueprintLibrary_AddSubmixEffect p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    p.SubmixEffectPreset = SubmixEffectPreset;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "AddSubmixEffect", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AudioMixerBlueprintLibrary_ClearMasterSubmixEffects(void* self, struct Object* WorldContextObject) {
    Params::AudioMixerBlueprintLibrary_ClearMasterSubmixEffects p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "ClearMasterSubmixEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_ClearSubmixEffectChainOverride(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix, float FadeTimeSec) {
    Params::AudioMixerBlueprintLibrary_ClearSubmixEffectChainOverride p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    p.FadeTimeSec = FadeTimeSec;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "ClearSubmixEffectChainOverride", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_ClearSubmixEffects(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix) {
    Params::AudioMixerBlueprintLibrary_ClearSubmixEffects p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "ClearSubmixEffects", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_GetMagnitudeForFrequencies(void* self, struct Object* WorldContextObject, TArray<float>& Frequencies, TArray<float>& Magnitudes, struct SoundSubmix* SubmixToAnalyze) {
    Params::AudioMixerBlueprintLibrary_GetMagnitudeForFrequencies p{};
    p.WorldContextObject = WorldContextObject;
    p.Frequencies = Frequencies;
    p.Magnitudes = Magnitudes;
    p.SubmixToAnalyze = SubmixToAnalyze;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "GetMagnitudeForFrequencies", &p, (unsigned)sizeof(p))) return;
    Frequencies = p.Frequencies;
    Magnitudes = p.Magnitudes;
}

int32 Call_AudioMixerBlueprintLibrary_GetNumberOfEntriesInSourceEffectChain(void* self, struct Object* WorldContextObject, struct SoundEffectSourcePresetChain* PresetChain) {
    Params::AudioMixerBlueprintLibrary_GetNumberOfEntriesInSourceEffectChain p{};
    p.WorldContextObject = WorldContextObject;
    p.PresetChain = PresetChain;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "GetNumberOfEntriesInSourceEffectChain", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AudioMixerBlueprintLibrary_GetPhaseForFrequencies(void* self, struct Object* WorldContextObject, TArray<float>& Frequencies, TArray<float>& Phases, struct SoundSubmix* SubmixToAnalyze) {
    Params::AudioMixerBlueprintLibrary_GetPhaseForFrequencies p{};
    p.WorldContextObject = WorldContextObject;
    p.Frequencies = Frequencies;
    p.Phases = Phases;
    p.SubmixToAnalyze = SubmixToAnalyze;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "GetPhaseForFrequencies", &p, (unsigned)sizeof(p))) return;
    Frequencies = p.Frequencies;
    Phases = p.Phases;
}

bool Call_AudioMixerBlueprintLibrary_IsAudioBusActive(void* self, struct Object* WorldContextObject, struct AudioBus* AudioBus) {
    Params::AudioMixerBlueprintLibrary_IsAudioBusActive p{};
    p.WorldContextObject = WorldContextObject;
    p.AudioBus_ = AudioBus;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "IsAudioBusActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TArray<FSoundSubmixSpectralAnalysisBandSettings> Call_AudioMixerBlueprintLibrary_MakeFullSpectrumSpectralAnalysisBandSettings(void* self, int32 InNumBands, float InMinimumFrequency, float InMaximumFrequency, int32 InAttackTimeMsec, int32 InReleaseTimeMsec) {
    Params::AudioMixerBlueprintLibrary_MakeFullSpectrumSpectralAnalysisBandSettings p{};
    p.InNumBands = InNumBands;
    p.InMinimumFrequency = InMinimumFrequency;
    p.InMaximumFrequency = InMaximumFrequency;
    p.InAttackTimeMsec = InAttackTimeMsec;
    p.InReleaseTimeMsec = InReleaseTimeMsec;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "MakeFullSpectrumSpectralAnalysisBandSettings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FSoundSubmixSpectralAnalysisBandSettings> Call_AudioMixerBlueprintLibrary_MakeMusicalSpectralAnalysisBandSettings(void* self, int32 InNumSemitones, EMusicalNoteName InStartingMusicalNote, int32 InStartingOctave, int32 InAttackTimeMsec, int32 InReleaseTimeMsec) {
    Params::AudioMixerBlueprintLibrary_MakeMusicalSpectralAnalysisBandSettings p{};
    p.InNumSemitones = InNumSemitones;
    p.InStartingMusicalNote = InStartingMusicalNote;
    p.InStartingOctave = InStartingOctave;
    p.InAttackTimeMsec = InAttackTimeMsec;
    p.InReleaseTimeMsec = InReleaseTimeMsec;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "MakeMusicalSpectralAnalysisBandSettings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FSoundSubmixSpectralAnalysisBandSettings> Call_AudioMixerBlueprintLibrary_MakePresetSpectralAnalysisBandSettings(void* self, EAudioSpectrumBandPresetType InBandPresetType, int32 InNumBands, int32 InAttackTimeMsec, int32 InReleaseTimeMsec) {
    Params::AudioMixerBlueprintLibrary_MakePresetSpectralAnalysisBandSettings p{};
    p.InBandPresetType = InBandPresetType;
    p.InNumBands = InNumBands;
    p.InAttackTimeMsec = InAttackTimeMsec;
    p.InReleaseTimeMsec = InReleaseTimeMsec;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "MakePresetSpectralAnalysisBandSettings", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_AudioMixerBlueprintLibrary_PauseRecordingOutput(void* self, struct Object* WorldContextObject, struct SoundSubmix* SubmixToPause) {
    Params::AudioMixerBlueprintLibrary_PauseRecordingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixToPause = SubmixToPause;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "PauseRecordingOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_PrimeSoundCueForPlayback(void* self, struct SoundCue* SoundCue) {
    Params::AudioMixerBlueprintLibrary_PrimeSoundCueForPlayback p{};
    p.SoundCue_ = SoundCue;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "PrimeSoundCueForPlayback", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_PrimeSoundForPlayback(void* self, struct SoundWave* SoundWave, FMulticastScriptDelegate OnLoadCompletion) {
    Params::AudioMixerBlueprintLibrary_PrimeSoundForPlayback p{};
    p.SoundWave_ = SoundWave;
    p.OnLoadCompletion = OnLoadCompletion;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "PrimeSoundForPlayback", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_RemoveMasterSubmixEffect(void* self, struct Object* WorldContextObject, struct SoundEffectSubmixPreset* SubmixEffectPreset) {
    Params::AudioMixerBlueprintLibrary_RemoveMasterSubmixEffect p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixEffectPreset = SubmixEffectPreset;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "RemoveMasterSubmixEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_RemoveSourceEffectFromPresetChain(void* self, struct Object* WorldContextObject, struct SoundEffectSourcePresetChain* PresetChain, int32 EntryIndex) {
    Params::AudioMixerBlueprintLibrary_RemoveSourceEffectFromPresetChain p{};
    p.WorldContextObject = WorldContextObject;
    p.PresetChain = PresetChain;
    p.EntryIndex = EntryIndex;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "RemoveSourceEffectFromPresetChain", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_RemoveSubmixEffectPreset(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix, struct SoundEffectSubmixPreset* SubmixEffectPreset) {
    Params::AudioMixerBlueprintLibrary_RemoveSubmixEffectPreset p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    p.SubmixEffectPreset = SubmixEffectPreset;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "RemoveSubmixEffectPreset", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_RemoveSubmixEffectPresetAtIndex(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix, int32 SubmixChainIndex) {
    Params::AudioMixerBlueprintLibrary_RemoveSubmixEffectPresetAtIndex p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    p.SubmixChainIndex = SubmixChainIndex;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "RemoveSubmixEffectPresetAtIndex", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_ReplaceSoundEffectSubmix(void* self, struct Object* WorldContextObject, struct SoundSubmix* InSoundSubmix, int32 SubmixChainIndex, struct SoundEffectSubmixPreset* SubmixEffectPreset) {
    Params::AudioMixerBlueprintLibrary_ReplaceSoundEffectSubmix p{};
    p.WorldContextObject = WorldContextObject;
    p.InSoundSubmix = InSoundSubmix;
    p.SubmixChainIndex = SubmixChainIndex;
    p.SubmixEffectPreset = SubmixEffectPreset;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "ReplaceSoundEffectSubmix", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_ResumeRecordingOutput(void* self, struct Object* WorldContextObject, struct SoundSubmix* SubmixToPause) {
    Params::AudioMixerBlueprintLibrary_ResumeRecordingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixToPause = SubmixToPause;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "ResumeRecordingOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_SetBypassSourceEffectChainEntry(void* self, struct Object* WorldContextObject, struct SoundEffectSourcePresetChain* PresetChain, int32 EntryIndex, bool bBypassed) {
    Params::AudioMixerBlueprintLibrary_SetBypassSourceEffectChainEntry p{};
    p.WorldContextObject = WorldContextObject;
    p.PresetChain = PresetChain;
    p.EntryIndex = EntryIndex;
    p.bBypassed = bBypassed;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "SetBypassSourceEffectChainEntry", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_SetSubmixEffectChainOverride(void* self, struct Object* WorldContextObject, struct SoundSubmix* SoundSubmix, TArray<SoundEffectSubmixPreset*> SubmixEffectPresetChain, float FadeTimeSec) {
    Params::AudioMixerBlueprintLibrary_SetSubmixEffectChainOverride p{};
    p.WorldContextObject = WorldContextObject;
    p.SoundSubmix_ = SoundSubmix;
    p.SubmixEffectPresetChain = SubmixEffectPresetChain;
    p.FadeTimeSec = FadeTimeSec;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "SetSubmixEffectChainOverride", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_StartAnalyzingOutput(void* self, struct Object* WorldContextObject, struct SoundSubmix* SubmixToAnalyze, EFFTSize FFTSize, EFFTPeakInterpolationMethod InterpolationMethod, EFFTWindowType WindowType, float HopSize, EAudioSpectrumType SpectrumType) {
    Params::AudioMixerBlueprintLibrary_StartAnalyzingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixToAnalyze = SubmixToAnalyze;
    p.FFTSize = FFTSize;
    p.InterpolationMethod = InterpolationMethod;
    p.WindowType = WindowType;
    p.HopSize = HopSize;
    p.SpectrumType = SpectrumType;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StartAnalyzingOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_StartAudioBus(void* self, struct Object* WorldContextObject, struct AudioBus* AudioBus) {
    Params::AudioMixerBlueprintLibrary_StartAudioBus p{};
    p.WorldContextObject = WorldContextObject;
    p.AudioBus_ = AudioBus;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StartAudioBus", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_StartRecordingOutput(void* self, struct Object* WorldContextObject, float ExpectedDuration, struct SoundSubmix* SubmixToRecord) {
    Params::AudioMixerBlueprintLibrary_StartRecordingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.ExpectedDuration = ExpectedDuration;
    p.SubmixToRecord = SubmixToRecord;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StartRecordingOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_StopAnalyzingOutput(void* self, struct Object* WorldContextObject, struct SoundSubmix* SubmixToStopAnalyzing) {
    Params::AudioMixerBlueprintLibrary_StopAnalyzingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.SubmixToStopAnalyzing = SubmixToStopAnalyzing;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StopAnalyzingOutput", &p, (unsigned)sizeof(p))) return;
}

void Call_AudioMixerBlueprintLibrary_StopAudioBus(void* self, struct Object* WorldContextObject, struct AudioBus* AudioBus) {
    Params::AudioMixerBlueprintLibrary_StopAudioBus p{};
    p.WorldContextObject = WorldContextObject;
    p.AudioBus_ = AudioBus;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StopAudioBus", &p, (unsigned)sizeof(p))) return;
}

struct SoundWave* Call_AudioMixerBlueprintLibrary_StopRecordingOutput(void* self, struct Object* WorldContextObject, EAudioRecordingExportType ExportType, FString Name, FString Path, struct SoundSubmix* SubmixToRecord, struct SoundWave* ExistingSoundWaveToOverwrite) {
    Params::AudioMixerBlueprintLibrary_StopRecordingOutput p{};
    p.WorldContextObject = WorldContextObject;
    p.ExportType = ExportType;
    p.Name = Name;
    p.Path = Path;
    p.SubmixToRecord = SubmixToRecord;
    p.ExistingSoundWaveToOverwrite = ExistingSoundWaveToOverwrite;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "StopRecordingOutput", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_AudioMixerBlueprintLibrary_TrimAudioCache(void* self, float InMegabytesToFree) {
    Params::AudioMixerBlueprintLibrary_TrimAudioCache p{};
    p.InMegabytesToFree = InMegabytesToFree;
    if (!Runtime::Exec(self, "AudioMixerBlueprintLibrary", "TrimAudioCache", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzClockHandle_GetBeatsPerMinute(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_GetBeatsPerMinute p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "GetBeatsPerMinute", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzClockHandle_GetMillisecondsPerTick(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_GetMillisecondsPerTick p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "GetMillisecondsPerTick", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzClockHandle_GetSecondsPerTick(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_GetSecondsPerTick p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "GetSecondsPerTick", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzClockHandle_GetThirtySecondNotesPerMinute(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_GetThirtySecondNotesPerMinute p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "GetThirtySecondNotesPerMinute", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzClockHandle_GetTicksPerSecond(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_GetTicksPerSecond p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "GetTicksPerSecond", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_QuartzClockHandle_PauseClock(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_PauseClock p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "PauseClock", &p, (unsigned)sizeof(p))) return;
}

void Call_QuartzClockHandle_ResetTransport(void* self, struct Object* WorldContextObject, FMulticastScriptDelegate& InDelegate) {
    Params::QuartzClockHandle_ResetTransport p{};
    p.WorldContextObject = WorldContextObject;
    p.InDelegate = InDelegate;
    if (!Runtime::Exec(self, "QuartzClockHandle", "ResetTransport", &p, (unsigned)sizeof(p))) return;
    InDelegate = p.InDelegate;
}

void Call_QuartzClockHandle_ResumeClock(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_ResumeClock p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "ResumeClock", &p, (unsigned)sizeof(p))) return;
}

void Call_QuartzClockHandle_SetBeatsPerMinute(void* self, struct Object* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FMulticastScriptDelegate& Delegate, float BeatsPerMinute) {
    Params::QuartzClockHandle_SetBeatsPerMinute p{};
    p.WorldContextObject = WorldContextObject;
    p.QuantizationBoundary = QuantizationBoundary;
    p.Delegate = Delegate;
    p.BeatsPerMinute = BeatsPerMinute;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SetBeatsPerMinute", &p, (unsigned)sizeof(p))) return;
    QuantizationBoundary = p.QuantizationBoundary;
    Delegate = p.Delegate;
}

void Call_QuartzClockHandle_SetMillisecondsPerTick(void* self, struct Object* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FMulticastScriptDelegate& Delegate, float MillisecondsPerTick) {
    Params::QuartzClockHandle_SetMillisecondsPerTick p{};
    p.WorldContextObject = WorldContextObject;
    p.QuantizationBoundary = QuantizationBoundary;
    p.Delegate = Delegate;
    p.MillisecondsPerTick = MillisecondsPerTick;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SetMillisecondsPerTick", &p, (unsigned)sizeof(p))) return;
    QuantizationBoundary = p.QuantizationBoundary;
    Delegate = p.Delegate;
}

void Call_QuartzClockHandle_SetSecondsPerTick(void* self, struct Object* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FMulticastScriptDelegate& Delegate, float SecondsPerTick) {
    Params::QuartzClockHandle_SetSecondsPerTick p{};
    p.WorldContextObject = WorldContextObject;
    p.QuantizationBoundary = QuantizationBoundary;
    p.Delegate = Delegate;
    p.SecondsPerTick = SecondsPerTick;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SetSecondsPerTick", &p, (unsigned)sizeof(p))) return;
    QuantizationBoundary = p.QuantizationBoundary;
    Delegate = p.Delegate;
}

void Call_QuartzClockHandle_SetThirtySecondNotesPerMinute(void* self, struct Object* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FMulticastScriptDelegate& Delegate, float ThirtySecondsNotesPerMinute) {
    Params::QuartzClockHandle_SetThirtySecondNotesPerMinute p{};
    p.WorldContextObject = WorldContextObject;
    p.QuantizationBoundary = QuantizationBoundary;
    p.Delegate = Delegate;
    p.ThirtySecondsNotesPerMinute = ThirtySecondsNotesPerMinute;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SetThirtySecondNotesPerMinute", &p, (unsigned)sizeof(p))) return;
    QuantizationBoundary = p.QuantizationBoundary;
    Delegate = p.Delegate;
}

void Call_QuartzClockHandle_SetTicksPerSecond(void* self, struct Object* WorldContextObject, FQuartzQuantizationBoundary& QuantizationBoundary, FMulticastScriptDelegate& Delegate, float TicksPerSecond) {
    Params::QuartzClockHandle_SetTicksPerSecond p{};
    p.WorldContextObject = WorldContextObject;
    p.QuantizationBoundary = QuantizationBoundary;
    p.Delegate = Delegate;
    p.TicksPerSecond = TicksPerSecond;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SetTicksPerSecond", &p, (unsigned)sizeof(p))) return;
    QuantizationBoundary = p.QuantizationBoundary;
    Delegate = p.Delegate;
}

void Call_QuartzClockHandle_SubscribeToAllQuantizationEvents(void* self, struct Object* WorldContextObject, FMulticastScriptDelegate& OnQuantizationEvent) {
    Params::QuartzClockHandle_SubscribeToAllQuantizationEvents p{};
    p.WorldContextObject = WorldContextObject;
    p.OnQuantizationEvent = OnQuantizationEvent;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SubscribeToAllQuantizationEvents", &p, (unsigned)sizeof(p))) return;
    OnQuantizationEvent = p.OnQuantizationEvent;
}

void Call_QuartzClockHandle_SubscribeToQuantizationEvent(void* self, struct Object* WorldContextObject, EQuartzCommandQuantization InQuantizationBoundary, FMulticastScriptDelegate& OnQuantizationEvent) {
    Params::QuartzClockHandle_SubscribeToQuantizationEvent p{};
    p.WorldContextObject = WorldContextObject;
    p.InQuantizationBoundary = InQuantizationBoundary;
    p.OnQuantizationEvent = OnQuantizationEvent;
    if (!Runtime::Exec(self, "QuartzClockHandle", "SubscribeToQuantizationEvent", &p, (unsigned)sizeof(p))) return;
    OnQuantizationEvent = p.OnQuantizationEvent;
}

void Call_QuartzClockHandle_UnsubscribeFromAllTimeDivisions(void* self, struct Object* WorldContextObject) {
    Params::QuartzClockHandle_UnsubscribeFromAllTimeDivisions p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzClockHandle", "UnsubscribeFromAllTimeDivisions", &p, (unsigned)sizeof(p))) return;
}

void Call_QuartzClockHandle_UnsubscribeFromTimeDivision(void* self, struct Object* WorldContextObject, EQuartzCommandQuantization InQuantizationBoundary) {
    Params::QuartzClockHandle_UnsubscribeFromTimeDivision p{};
    p.WorldContextObject = WorldContextObject;
    p.InQuantizationBoundary = InQuantizationBoundary;
    if (!Runtime::Exec(self, "QuartzClockHandle", "UnsubscribeFromTimeDivision", &p, (unsigned)sizeof(p))) return;
}

struct QuartzClockHandle* Call_QuartzSubsystem_CreateNewClock(void* self, struct Object* WorldContextObject, FName ClockName, FQuartzClockSettings InSettings, bool bOverrideSettingsIfClockExists) {
    Params::QuartzSubsystem_CreateNewClock p{};
    p.WorldContextObject = WorldContextObject;
    p.ClockName = ClockName;
    p.InSettings = InSettings;
    p.bOverrideSettingsIfClockExists = bOverrideSettingsIfClockExists;
    if (!Runtime::Exec(self, "QuartzSubsystem", "CreateNewClock", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_QuartzSubsystem_DoesClockExist(void* self, struct Object* WorldContextObject, FName ClockName) {
    Params::QuartzSubsystem_DoesClockExist p{};
    p.WorldContextObject = WorldContextObject;
    p.ClockName = ClockName;
    if (!Runtime::Exec(self, "QuartzSubsystem", "DoesClockExist", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetAudioRenderThreadToGameThreadAverageLatency(void* self) {
    Params::QuartzSubsystem_GetAudioRenderThreadToGameThreadAverageLatency p{};
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetAudioRenderThreadToGameThreadAverageLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetAudioRenderThreadToGameThreadMaxLatency(void* self) {
    Params::QuartzSubsystem_GetAudioRenderThreadToGameThreadMaxLatency p{};
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetAudioRenderThreadToGameThreadMaxLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetAudioRenderThreadToGameThreadMinLatency(void* self) {
    Params::QuartzSubsystem_GetAudioRenderThreadToGameThreadMinLatency p{};
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetAudioRenderThreadToGameThreadMinLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetGameThreadToAudioRenderThreadAverageLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetGameThreadToAudioRenderThreadAverageLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetGameThreadToAudioRenderThreadAverageLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetGameThreadToAudioRenderThreadMaxLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetGameThreadToAudioRenderThreadMaxLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetGameThreadToAudioRenderThreadMaxLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetGameThreadToAudioRenderThreadMinLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetGameThreadToAudioRenderThreadMinLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetGameThreadToAudioRenderThreadMinLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct QuartzClockHandle* Call_QuartzSubsystem_GetHandleForClock(void* self, struct Object* WorldContextObject, FName ClockName) {
    Params::QuartzSubsystem_GetHandleForClock p{};
    p.WorldContextObject = WorldContextObject;
    p.ClockName = ClockName;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetHandleForClock", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetRoundTripAverageLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetRoundTripAverageLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetRoundTripAverageLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetRoundTripMaxLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetRoundTripMaxLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetRoundTripMaxLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_QuartzSubsystem_GetRoundTripMinLatency(void* self, struct Object* WorldContextObject) {
    Params::QuartzSubsystem_GetRoundTripMinLatency p{};
    p.WorldContextObject = WorldContextObject;
    if (!Runtime::Exec(self, "QuartzSubsystem", "GetRoundTripMinLatency", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_SubmixEffectDynamicsProcessorPreset_SetExternalSubmix(void* self, struct SoundSubmix* Submix) {
    Params::SubmixEffectDynamicsProcessorPreset_SetExternalSubmix p{};
    p.Submix = Submix;
    if (!Runtime::Exec(self, "SubmixEffectDynamicsProcessorPreset", "SetExternalSubmix", &p, (unsigned)sizeof(p))) return;
}

void Call_SubmixEffectDynamicsProcessorPreset_SetSettings(void* self, FSubmixEffectDynamicsProcessorSettings& Settings) {
    Params::SubmixEffectDynamicsProcessorPreset_SetSettings p{};
    p.Settings = Settings;
    if (!Runtime::Exec(self, "SubmixEffectDynamicsProcessorPreset", "SetSettings", &p, (unsigned)sizeof(p))) return;
    Settings = p.Settings;
}

void Call_SubmixEffectReverbPreset_SetSettings(void* self, FSubmixEffectReverbSettings& InSettings) {
    Params::SubmixEffectReverbPreset_SetSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "SubmixEffectReverbPreset", "SetSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

void Call_SubmixEffectReverbPreset_SetSettingsWithReverbEffect(void* self, struct ReverbEffect* InReverbEffect, float WetLevel, float DryLevel) {
    Params::SubmixEffectReverbPreset_SetSettingsWithReverbEffect p{};
    p.InReverbEffect = InReverbEffect;
    p.WetLevel = WetLevel;
    p.DryLevel = DryLevel;
    if (!Runtime::Exec(self, "SubmixEffectReverbPreset", "SetSettingsWithReverbEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_SubmixEffectSubmixEQPreset_SetSettings(void* self, FSubmixEffectSubmixEQSettings& InSettings) {
    Params::SubmixEffectSubmixEQPreset_SetSettings p{};
    p.InSettings = InSettings;
    if (!Runtime::Exec(self, "SubmixEffectSubmixEQPreset", "SetSettings", &p, (unsigned)sizeof(p))) return;
    InSettings = p.InSettings;
}

bool Call_SynthComponent_IsPlaying(void* self) {
    Params::SynthComponent_IsPlaying p{};
    if (!Runtime::Exec(self, "SynthComponent", "IsPlaying", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_SynthComponent_SetLowPassFilterEnabled(void* self, bool InLowPassFilterEnabled) {
    Params::SynthComponent_SetLowPassFilterEnabled p{};
    p.InLowPassFilterEnabled = InLowPassFilterEnabled;
    if (!Runtime::Exec(self, "SynthComponent", "SetLowPassFilterEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_SynthComponent_SetLowPassFilterFrequency(void* self, float InLowPassFilterFrequency) {
    Params::SynthComponent_SetLowPassFilterFrequency p{};
    p.InLowPassFilterFrequency = InLowPassFilterFrequency;
    if (!Runtime::Exec(self, "SynthComponent", "SetLowPassFilterFrequency", &p, (unsigned)sizeof(p))) return;
}

void Call_SynthComponent_SetSubmixSend(void* self, struct SoundSubmixBase* Submix, float SendLevel) {
    Params::SynthComponent_SetSubmixSend p{};
    p.Submix = Submix;
    p.SendLevel = SendLevel;
    if (!Runtime::Exec(self, "SynthComponent", "SetSubmixSend", &p, (unsigned)sizeof(p))) return;
}

void Call_SynthComponent_SetVolumeMultiplier(void* self, float VolumeMultiplier) {
    Params::SynthComponent_SetVolumeMultiplier p{};
    p.VolumeMultiplier = VolumeMultiplier;
    if (!Runtime::Exec(self, "SynthComponent", "SetVolumeMultiplier", &p, (unsigned)sizeof(p))) return;
}

void Call_SynthComponent_Start(void* self) {
    Runtime::Exec(self, "SynthComponent", "Start", nullptr, 0);
}

void Call_SynthComponent_Stop(void* self) {
    Runtime::Exec(self, "SynthComponent", "Stop", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
