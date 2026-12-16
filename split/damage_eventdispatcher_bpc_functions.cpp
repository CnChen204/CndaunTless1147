// Dauntless 1.14.7 — package damage_eventdispatcher_bpc 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "damage_eventdispatcher_bpc_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_damage_eventdispatcher_bpc_C_OnDamageWindowEnded__DelegateSignature(void* self) {
    Runtime::Exec(self, "damage_eventdispatcher_bpc_C", "OnDamageWindowEnded__DelegateSignature", nullptr, 0);
}

void Call_damage_eventdispatcher_bpc_C_OnDamageWindowStarted__DelegateSignature(void* self) {
    Runtime::Exec(self, "damage_eventdispatcher_bpc_C", "OnDamageWindowStarted__DelegateSignature", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
