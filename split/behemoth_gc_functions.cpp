// Dauntless 1.14.7 — package behemoth_gc 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "behemoth_gc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_behemoth_gc_C_BroadcastFailureToParticipants(void* self, TArray<FGameContentParticipant>& Participants) {
    Params::behemoth_gc_C_BroadcastFailureToParticipants p{};
    p.Participants = Participants;
    if (!Runtime::Exec(self, "behemoth_gc_C", "BroadcastFailureToParticipants", &p, (unsigned)sizeof(p))) return;
    Participants = p.Participants;
}

void Call_behemoth_gc_C_ExecuteUbergraph_behemoth_gc(void* self, int32 EntryPoint) {
    Params::behemoth_gc_C_ExecuteUbergraph_behemoth_gc p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "behemoth_gc_C", "ExecuteUbergraph_behemoth_gc", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_gc_C_GenericEvent_Event_0(void* self, FGameplayTag EventTag) {
    Params::behemoth_gc_C_GenericEvent_Event_0 p{};
    p.EventTag = EventTag;
    if (!Runtime::Exec(self, "behemoth_gc_C", "GenericEvent_Event_0", &p, (unsigned)sizeof(p))) return;
}

bool Call_behemoth_gc_C_GetContentDescription(void* self, FGameContentDescription& OutContentDescription) {
    Params::behemoth_gc_C_GetContentDescription p{};
    p.OutContentDescription = OutContentDescription;
    if (!Runtime::Exec(self, "behemoth_gc_C", "GetContentDescription", &p, (unsigned)sizeof(p))) return false;
    OutContentDescription = p.OutContentDescription;
    return p.ReturnValue;
}

TArray<FGameContentParticipant> Call_behemoth_gc_C_GetContentParticipants_BP(void* self) {
    Params::behemoth_gc_C_GetContentParticipants_BP p{};
    if (!Runtime::Exec(self, "behemoth_gc_C", "GetContentParticipants_BP", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_behemoth_gc_C_GetDebugString(void* self) {
    Params::behemoth_gc_C_GetDebugString p{};
    if (!Runtime::Exec(self, "behemoth_gc_C", "GetDebugString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_behemoth_gc_C_GetProgressData(void* self, FGameContentProgressData& OutProgressData) {
    Params::behemoth_gc_C_GetProgressData p{};
    p.OutProgressData = OutProgressData;
    if (!Runtime::Exec(self, "behemoth_gc_C", "GetProgressData", &p, (unsigned)sizeof(p))) return false;
    OutProgressData = p.OutProgressData;
    return p.ReturnValue;
}

void Call_behemoth_gc_C_GetTopLevelContentInfo(void* self, Fgame_content_description& ContentDescription) {
    Params::behemoth_gc_C_GetTopLevelContentInfo p{};
    p.ContentDescription = ContentDescription;
    if (!Runtime::Exec(self, "behemoth_gc_C", "GetTopLevelContentInfo", &p, (unsigned)sizeof(p))) return;
    ContentDescription = p.ContentDescription;
}

bool Call_behemoth_gc_C_InitProgressData(void* self, FGameContentProgressData& OutProgressData) {
    Params::behemoth_gc_C_InitProgressData p{};
    p.OutProgressData = OutProgressData;
    if (!Runtime::Exec(self, "behemoth_gc_C", "InitProgressData", &p, (unsigned)sizeof(p))) return false;
    OutProgressData = p.OutProgressData;
    return p.ReturnValue;
}

void Call_behemoth_gc_C_OnBehemothDeath_Event_0(void* self, struct ArchonBehemoth* Behemoth) {
    Params::behemoth_gc_C_OnBehemothDeath_Event_0 p{};
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "behemoth_gc_C", "OnBehemothDeath_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_gc_C_OnLoaded_053A1F8B4A0BD201BC449685118461EE(void* self, struct UClass* Loaded) {
    Params::behemoth_gc_C_OnLoaded_053A1F8B4A0BD201BC449685118461EE p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "behemoth_gc_C", "OnLoaded_053A1F8B4A0BD201BC449685118461EE", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_gc_C_OnSpawnedBehemoth__DelegateSignature(void* self, struct behemoth_gc_C* BehemothGameContent, struct ArchonBehemoth* SpawnedBehemoth) {
    Params::behemoth_gc_C_OnSpawnedBehemoth__DelegateSignature p{};
    p.BehemothGameContent = BehemothGameContent;
    p.SpawnedBehemoth = SpawnedBehemoth;
    if (!Runtime::Exec(self, "behemoth_gc_C", "OnSpawnedBehemoth__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_behemoth_gc_C_OnParticipantsChanged_Event_0(void* self) {
    Runtime::Exec(self, "behemoth_gc_C", "OnParticipantsChanged_Event_0", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
