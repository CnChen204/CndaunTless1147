// Dauntless 1.14.7 — package w_cell_exchange_cooking 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_cell_exchange_cooking_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_cell_exchange_cooking_C_ExecuteUbergraph_w_cell_exchange_cooking(void* self, int32 EntryPoint) {
    Params::w_cell_exchange_cooking_C_ExecuteUbergraph_w_cell_exchange_cooking p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_cell_exchange_cooking_C", "ExecuteUbergraph_w_cell_exchange_cooking", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
