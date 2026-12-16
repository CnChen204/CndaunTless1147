// Dauntless 1.14.7 — package Hotfix 的函数调用层（P0b 补充，见 gen_noargs_p0b.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "Hotfix_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_OnlineHotfixManager_StartHotfixProcess(void* self) {
    Runtime::Exec(self, "OnlineHotfixManager", "StartHotfixProcess", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
