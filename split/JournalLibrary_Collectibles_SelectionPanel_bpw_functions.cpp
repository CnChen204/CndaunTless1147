// Dauntless 1.14.7 — package JournalLibrary_Collectibles_SelectionPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_Collectibles_SelectionPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_Collectibles_SelectionPanel_bpw_C_ExecuteUbergraph_JournalLibrary_Collectibles_SelectionPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_Collectibles_SelectionPanel_bpw_C_ExecuteUbergraph_JournalLibrary_Collectibles_SelectionPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_Collectibles_SelectionPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_Collectibles_SelectionPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_JournalLibrary_Collectibles_SelectionPanel_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::JournalLibrary_Collectibles_SelectionPanel_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "JournalLibrary_Collectibles_SelectionPanel_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnAddedToFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnAddedToFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "JournalLibrary_Collectibles_SelectionPanel_bpw_C", "OnAddedToFocusPath", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "JournalLibrary_Collectibles_SelectionPanel_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnRemovedFromFocusPath(void* self, FFocusEvent InFocusEvent) {
    Params::JournalLibrary_Collectibles_SelectionPanel_bpw_C_OnRemovedFromFocusPath p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "JournalLibrary_Collectibles_SelectionPanel_bpw_C", "OnRemovedFromFocusPath", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
