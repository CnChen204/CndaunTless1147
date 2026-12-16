// Dauntless 1.14.7 — package JournalLibrary_CollectiblesInfo_Item_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_CollectiblesInfo_Item_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_CollectiblesInfo_Item_bpw_C_ExecuteUbergraph_JournalLibrary_CollectiblesInfo_Item_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_CollectiblesInfo_Item_bpw_C_ExecuteUbergraph_JournalLibrary_CollectiblesInfo_Item_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_CollectiblesInfo_Item_bpw_C", "ExecuteUbergraph_JournalLibrary_CollectiblesInfo_Item_bpw", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
