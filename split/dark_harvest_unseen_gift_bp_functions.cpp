// Dauntless 1.14.7 — package dark_harvest_unseen_gift_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "dark_harvest_unseen_gift_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_dark_harvest_unseen_gift_bp_C_ExecuteUbergraph_dark_harvest_unseen_gift_bp(void* self, int32 EntryPoint) {
    Params::dark_harvest_unseen_gift_bp_C_ExecuteUbergraph_dark_harvest_unseen_gift_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "dark_harvest_unseen_gift_bp_C", "ExecuteUbergraph_dark_harvest_unseen_gift_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_dark_harvest_unseen_gift_bp_C_Multi_DestroyOldPumpkin(void* self) {
    Runtime::Exec(self, "dark_harvest_unseen_gift_bp_C", "Multi_DestroyOldPumpkin", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
