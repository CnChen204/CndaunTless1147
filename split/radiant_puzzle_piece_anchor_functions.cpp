// Dauntless 1.14.7 — package radiant_puzzle_piece_anchor 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_puzzle_piece_anchor_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_puzzle_piece_anchor_C_ExecuteUbergraph_radiant_puzzle_piece_anchor(void* self, int32 EntryPoint) {
    Params::radiant_puzzle_piece_anchor_C_ExecuteUbergraph_radiant_puzzle_piece_anchor p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_puzzle_piece_anchor_C", "ExecuteUbergraph_radiant_puzzle_piece_anchor", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
