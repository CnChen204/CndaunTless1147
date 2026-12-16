// Dauntless 1.14.7 — package JournalLibrary_BehemothDetailPanel_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "JournalLibrary_BehemothDetailPanel_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_JournalLibrary_BehemothDetailPanel_bpw_C_ExecuteUbergraph_JournalLibrary_BehemothDetailPanel_bpw(void* self, int32 EntryPoint) {
    Params::JournalLibrary_BehemothDetailPanel_bpw_C_ExecuteUbergraph_JournalLibrary_BehemothDetailPanel_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "JournalLibrary_BehemothDetailPanel_bpw_C", "ExecuteUbergraph_JournalLibrary_BehemothDetailPanel_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_JournalLibrary_BehemothDetailPanel_bpw_C_OnLoaded_DC3E76194BAC9916B3443A91BF7A1C11(void* self, struct Object* Loaded) {
    Params::JournalLibrary_BehemothDetailPanel_bpw_C_OnLoaded_DC3E76194BAC9916B3443A91BF7A1C11 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "JournalLibrary_BehemothDetailPanel_bpw_C", "OnLoaded_DC3E76194BAC9916B3443A91BF7A1C11", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
