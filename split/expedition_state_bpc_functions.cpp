// Dauntless 1.14.7 — package expedition_state_bpc 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "expedition_state_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_expedition_state_bpc_C_AuthEnableExpedition(void* self) {
    Runtime::Exec(self, "expedition_state_bpc_C", "AuthEnableExpedition", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
