// Dauntless 1.14.7 — package EasyAntiCheatCommon 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EasyAntiCheatCommon_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_EasyAntiCheatNetComponent_ClientMessage(void* self, TArray<uint8_t> Message) {
    Params::EasyAntiCheatNetComponent_ClientMessage p{};
    p.Message = Message;
    if (!Runtime::Exec(self, "EasyAntiCheatNetComponent", "ClientMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_EasyAntiCheatNetComponent_ServerMessage(void* self, TArray<uint8_t> Message) {
    Params::EasyAntiCheatNetComponent_ServerMessage p{};
    p.Message = Message;
    if (!Runtime::Exec(self, "EasyAntiCheatNetComponent", "ServerMessage", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
