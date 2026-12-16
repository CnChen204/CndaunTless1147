// Dauntless 1.14.7 — package JournalLibrary_MenuInfo_Item_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_MenuInfo_Item_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_MenuInfo_Item_bpw_C_ExecuteUbergraph_JournalLibrary_MenuInfo_Item_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_MenuInfo_Item_bpw_C_ExecuteUbergraph_JournalLibrary_MenuInfo_Item_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_MenuInfo_Item_bpw_C", "ExecuteUbergraph_JournalLibrary_MenuInfo_Item_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_MenuInfo_Item_bpw_C_OnFocusLost(void* self, FFocusEvent InFocusEvent) {
    Params::JournalLibrary_MenuInfo_Item_bpw_C_OnFocusLost p{};
    p.InFocusEvent = InFocusEvent;
    if (!Runtime::Exec(self, "JournalLibrary_MenuInfo_Item_bpw_C", "OnFocusLost", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_MenuInfo_Item_bpw_C_OnInputSwap(void* self, bool bUsingGamepad) {
    Params::JournalLibrary_MenuInfo_Item_bpw_C_OnInputSwap p{};
    p.bUsingGamepad = bUsingGamepad;
    if (!Runtime::Exec(self, "JournalLibrary_MenuInfo_Item_bpw_C", "OnInputSwap", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_MenuInfo_Item_bpw_C_OnSelectedWithGamepad(void* self) {
    Runtime::Exec(self, "JournalLibrary_MenuInfo_Item_bpw_C", "OnSelectedWithGamepad", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
