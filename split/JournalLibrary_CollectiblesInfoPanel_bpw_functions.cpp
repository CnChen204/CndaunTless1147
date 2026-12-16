// Dauntless 1.14.7 — package JournalLibrary_CollectiblesInfoPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_CollectiblesInfoPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_ExecuteUbergraph_JournalLibrary_CollectiblesInfoPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_CollectiblesInfoPanel_bpw_C_ExecuteUbergraph_JournalLibrary_CollectiblesInfoPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_CollectiblesInfoPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::JournalLibrary_CollectiblesInfoPanel_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_OnIntro(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "OnIntro", nullptr, 0);
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_OnPanelEnter(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "OnPanelEnter", nullptr, 0);
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_OnPanelLeave(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "OnPanelLeave", nullptr, 0);
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_SequenceEvent__ENTRYPOINTJournalLibrary_CollectiblesInfoPanel_bpw_0(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "SequenceEvent__ENTRYPOINTJournalLibrary_CollectiblesInfoPanel_bpw_0", nullptr, 0);
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_SequenceEvent__ENTRYPOINTJournalLibrary_CollectiblesInfoPanel_bpw_1(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "SequenceEvent__ENTRYPOINTJournalLibrary_CollectiblesInfoPanel_bpw_1", nullptr, 0);
}

void Call_JournalLibrary_CollectiblesInfoPanel_bpw_C_SetUserFocusEvent(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectiblesInfoPanel_bpw_C", "SetUserFocusEvent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
