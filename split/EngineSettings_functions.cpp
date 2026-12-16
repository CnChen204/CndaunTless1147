// Dauntless 1.14.7 — package EngineSettings 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "EngineSettings_functions.hpp"

namespace CndaunTless {
namespace Call {

struct GameMapsSettings* Call_GameMapsSettings_GetGameMapsSettings(void* self) {
    Params::GameMapsSettings_GetGameMapsSettings p{};
    if (!Runtime::Exec(self, "GameMapsSettings", "GetGameMapsSettings", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_GameMapsSettings_GetSkipAssigningGamepadToPlayer1(void* self) {
    Params::GameMapsSettings_GetSkipAssigningGamepadToPlayer1 p{};
    if (!Runtime::Exec(self, "GameMapsSettings", "GetSkipAssigningGamepadToPlayer1", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GameMapsSettings_SetSkipAssigningGamepadToPlayer1(void* self, bool bSkipFirstPlayer) {
    Params::GameMapsSettings_SetSkipAssigningGamepadToPlayer1 p{};
    p.bSkipFirstPlayer = bSkipFirstPlayer;
    if (!Runtime::Exec(self, "GameMapsSettings", "SetSkipAssigningGamepadToPlayer1", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
