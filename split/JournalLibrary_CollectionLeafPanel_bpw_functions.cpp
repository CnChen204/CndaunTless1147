// Dauntless 1.14.7 — package JournalLibrary_CollectionLeafPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_CollectionLeafPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_CollectionLeafPanel_bpw_C_ExecuteUbergraph_JournalLibrary_CollectionLeafPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_CollectionLeafPanel_bpw_C_ExecuteUbergraph_JournalLibrary_CollectionLeafPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_CollectionLeafPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_CollectionLeafPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

struct Widget* Call_JournalLibrary_CollectionLeafPanel_bpw_C_GetDefaultFocusedWidget(void* self) {
    Params::JournalLibrary_CollectionLeafPanel_bpw_C_GetDefaultFocusedWidget p{};
    if (!Runtime::Exec(self, "JournalLibrary_CollectionLeafPanel_bpw_C", "GetDefaultFocusedWidget", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_JournalLibrary_CollectionLeafPanel_bpw_C_OnMovingLeft(void* self, ELeafTranslation Traslation) {
    Params::JournalLibrary_CollectionLeafPanel_bpw_C_OnMovingLeft p{};
    p.Traslation = Traslation;
    if (!Runtime::Exec(self, "JournalLibrary_CollectionLeafPanel_bpw_C", "OnMovingLeft", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_CollectionLeafPanel_bpw_C_OnMovingRight(void* self, ELeafTranslation Traslation) {
    Params::JournalLibrary_CollectionLeafPanel_bpw_C_OnMovingRight p{};
    p.Traslation = Traslation;
    if (!Runtime::Exec(self, "JournalLibrary_CollectionLeafPanel_bpw_C", "OnMovingRight", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_CollectionLeafPanel_bpw_C_StopAnimations(void* self) {
    Runtime::Exec(self, "JournalLibrary_CollectionLeafPanel_bpw_C", "StopAnimations", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
