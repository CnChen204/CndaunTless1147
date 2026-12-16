// Dauntless 1.14.7 — package base_chilled_zone_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_chilled_zone_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_chilled_zone_bp_C_ApplyPersistentEffect(void* self, struct ArchonCharacter* Character) {
    Params::base_chilled_zone_bp_C_ApplyPersistentEffect p{};
    p.Character = Character;
    if (!Runtime::Exec(self, "base_chilled_zone_bp_C", "ApplyPersistentEffect", &p, (unsigned)sizeof(p))) return;
}

void Call_base_chilled_zone_bp_C_CharacterPassesTagFilter(void* self, struct ArchonCharacter* Character, bool& Result) {
    Params::base_chilled_zone_bp_C_CharacterPassesTagFilter p{};
    p.Character = Character;
    p.Result = Result;
    if (!Runtime::Exec(self, "base_chilled_zone_bp_C", "CharacterPassesTagFilter", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_base_chilled_zone_bp_C_ExecuteUbergraph_base_chilled_zone_bp(void* self, int32 EntryPoint) {
    Params::base_chilled_zone_bp_C_ExecuteUbergraph_base_chilled_zone_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "base_chilled_zone_bp_C", "ExecuteUbergraph_base_chilled_zone_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_base_chilled_zone_bp_C_ReceiveEndPlay(void* self, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::base_chilled_zone_bp_C_ReceiveEndPlay p{};
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "base_chilled_zone_bp_C", "ReceiveEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_base_chilled_zone_bp_C_AuthApplyPersistentEffects(void* self) {
    Runtime::Exec(self, "base_chilled_zone_bp_C", "AuthApplyPersistentEffects", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
