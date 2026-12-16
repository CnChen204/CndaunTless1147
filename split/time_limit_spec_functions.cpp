// Dauntless 1.14.7 — package time_limit_spec 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "time_limit_spec_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_time_limit_spec_C_OnRep_TimeLimit(void* self) {
    Runtime::Exec(self, "time_limit_spec_C", "OnRep_TimeLimit", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
