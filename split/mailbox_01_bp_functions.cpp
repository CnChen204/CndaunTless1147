// Dauntless 1.14.7 — package mailbox_01_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mailbox_01_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mailbox_01_bp_C_ExecuteUbergraph_mailbox_01_bp(void* self, int32 EntryPoint) {
    Params::mailbox_01_bp_C_ExecuteUbergraph_mailbox_01_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mailbox_01_bp_C", "ExecuteUbergraph_mailbox_01_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_mailbox_01_bp_C_MessageCountUpdated(void* self, int32& UnreadMessageCount, int32& TotalMessageCount) {
    Params::mailbox_01_bp_C_MessageCountUpdated p{};
    p.UnreadMessageCount = UnreadMessageCount;
    p.TotalMessageCount = TotalMessageCount;
    if (!Runtime::Exec(self, "mailbox_01_bp_C", "MessageCountUpdated", &p, (unsigned)sizeof(p))) return;
    UnreadMessageCount = p.UnreadMessageCount;
    TotalMessageCount = p.TotalMessageCount;
}

void Call_mailbox_01_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::mailbox_01_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "mailbox_01_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
