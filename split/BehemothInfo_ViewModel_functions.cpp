// Dauntless 1.14.7 — package BehemothInfo_ViewModel 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BehemothInfo_ViewModel_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BehemothInfo_ViewModel_C_ExecuteUbergraph_BehemothInfo_ViewModel(void* self, int32 EntryPoint) {
    Params::BehemothInfo_ViewModel_C_ExecuteUbergraph_BehemothInfo_ViewModel p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "BehemothInfo_ViewModel_C", "ExecuteUbergraph_BehemothInfo_ViewModel", &p, (unsigned)sizeof(p))) return;
}

FName Call_BehemothInfo_ViewModel_C_GetBehemothArchetypeName(void* self, FName BehemothFullName) {
    Params::BehemothInfo_ViewModel_C_GetBehemothArchetypeName p{};
    p.BehemothFullName = BehemothFullName;
    if (!Runtime::Exec(self, "BehemothInfo_ViewModel_C", "GetBehemothArchetypeName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
