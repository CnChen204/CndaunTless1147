// Dauntless 1.14.7 — package JournalLibrary_bps 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_bps_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_bps_C_ExecuteUbergraph_JournalLibrary_bps(void* self, int32 EntryPoint) {
    Params::JournalLibrary_bps_C_ExecuteUbergraph_JournalLibrary_bps p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_bps_C", "ExecuteUbergraph_JournalLibrary_bps", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_JournalLibrary_bps_C_GetDefaultFocusedWidget(void* self) {
    Params::JournalLibrary_bps_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "JournalLibrary_bps_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_JournalLibrary_bps_C_OnPanelEnter(void* self, struct JournalLibraryPanelWidget* Panel) {
    Params::JournalLibrary_bps_C_OnPanelEnter p{};
    p.Panel = Panel;
    if (!Runtime::Exec(self, "JournalLibrary_bps_C", "OnPanelEnter", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_bps_C_OnPanelLeave(void* self, struct JournalLibraryPanelWidget* Panel) {
    Params::JournalLibrary_bps_C_OnPanelLeave p{};
    p.Panel = Panel;
    if (!Runtime::Exec(self, "JournalLibrary_bps_C", "OnPanelLeave", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_bps_C_PreConstruct(void* self, bool IsDesignTime) {
    Params::JournalLibrary_bps_C_PreConstruct p{};
    p.IsDesignTime = IsDesignTime;
    if (!Runtime::Exec(self, "JournalLibrary_bps_C", "PreConstruct", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_bps_C_ControlOverlayClosed__DelegateSignature(void* self) {
    Runtime::Exec(self, "JournalLibrary_bps_C", "ControlOverlayClosed__DelegateSignature", nullptr, 0);
}

void Call_JournalLibrary_bps_C_SequenceEvent__ENTRYPOINTJournalLibrary_bps_0(void* self) {
    Runtime::Exec(self, "JournalLibrary_bps_C", "SequenceEvent__ENTRYPOINTJournalLibrary_bps_0", nullptr, 0);
}

void Call_JournalLibrary_bps_C_SequenceEvent__ENTRYPOINTJournalLibrary_bps_1(void* self) {
    Runtime::Exec(self, "JournalLibrary_bps_C", "SequenceEvent__ENTRYPOINTJournalLibrary_bps_1", nullptr, 0);
}

void Call_JournalLibrary_bps_C_SetUserFocusEvent(void* self) {
    Runtime::Exec(self, "JournalLibrary_bps_C", "SetUserFocusEvent", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
