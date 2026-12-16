// Dauntless 1.14.7 — package bleedout_radiant_jail_mod 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "bleedout_radiant_jail_mod_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bleedout_radiant_jail_mod_C_ExecuteUbergraph_bleedout_radiant_jail_mod(void* self, int32 EntryPoint) {
    Params::bleedout_radiant_jail_mod_C_ExecuteUbergraph_bleedout_radiant_jail_mod p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "bleedout_radiant_jail_mod_C", "ExecuteUbergraph_bleedout_radiant_jail_mod", &p, (unsigned)sizeof(p))) return;
}

void Call_bleedout_radiant_jail_mod_C_OnTagAdded(void* self, FGameplayTag& Tag) {
    Params::bleedout_radiant_jail_mod_C_OnTagAdded p{};
    p.Tag = Tag;
    if (!Runtime::Exec(self, "bleedout_radiant_jail_mod_C", "OnTagAdded", &p, (unsigned)sizeof(p))) return;
    Tag = p.Tag;
}

void Call_bleedout_radiant_jail_mod_C_AuthCheckAndSpawnDebuff(void* self) {
    Runtime::Exec(self, "bleedout_radiant_jail_mod_C", "AuthCheckAndSpawnDebuff", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
