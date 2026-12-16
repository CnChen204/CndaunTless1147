// Dauntless 1.14.7 — package JournalLibrary_NPCsPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_NPCsPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_NPCsPanel_bpw_C_AudioFinished(void* self, struct Object* WorldContext, EAkCallbackType CallbackType, int32 PlayingID, float EstimatedDuration) {
    Params::JournalLibrary_NPCsPanel_bpw_C_AudioFinished p{};
    p.WorldContext = WorldContext;
    p.CallbackType = CallbackType;
    p.PlayingID = PlayingID;
    p.EstimatedDuration = EstimatedDuration;
    if (!Runtime::Exec(self, "JournalLibrary_NPCsPanel_bpw_C", "AudioFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_NPCsPanel_bpw_C_ExecuteUbergraph_JournalLibrary_NPCsPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_NPCsPanel_bpw_C_ExecuteUbergraph_JournalLibrary_NPCsPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_NPCsPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_NPCsPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_NPCsPanel_bpw_C_OnLoaded_54ABD46743235D0C3BB69C80FC3F145C(void* self, struct Object* Loaded) {
    Params::JournalLibrary_NPCsPanel_bpw_C_OnLoaded_54ABD46743235D0C3BB69C80FC3F145C p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "JournalLibrary_NPCsPanel_bpw_C", "OnLoaded_54ABD46743235D0C3BB69C80FC3F145C", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
