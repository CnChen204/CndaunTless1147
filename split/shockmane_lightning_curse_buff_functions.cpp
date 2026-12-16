// Dauntless 1.14.7 — package shockmane_lightning_curse_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shockmane_lightning_curse_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shockmane_lightning_curse_buff_C_ExecuteUbergraph_shockmane_lightning_curse_buff(void* self, int32 EntryPoint) {
    Params::shockmane_lightning_curse_buff_C_ExecuteUbergraph_shockmane_lightning_curse_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "ExecuteUbergraph_shockmane_lightning_curse_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightning_curse_buff_C_LightningSound(void* self, FVector LightningLocation) {
    Params::shockmane_lightning_curse_buff_C_LightningSound p{};
    p.LightningLocation = LightningLocation;
    if (!Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "LightningSound", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightning_curse_buff_C_MulticastTelegraph(void* self, FVector Location) {
    Params::shockmane_lightning_curse_buff_C_MulticastTelegraph p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "MulticastTelegraph", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightning_curse_buff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::shockmane_lightning_curse_buff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_shockmane_lightning_curse_buff_C_AuthDoLightningStrike(void* self) {
    Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "AuthDoLightningStrike", nullptr, 0);
}

void Call_shockmane_lightning_curse_buff_C_AuthStartTelegraph(void* self) {
    Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "AuthStartTelegraph", nullptr, 0);
}

void Call_shockmane_lightning_curse_buff_C_MulticastFX(void* self) {
    Runtime::Exec(self, "shockmane_lightning_curse_buff_C", "MulticastFX", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
