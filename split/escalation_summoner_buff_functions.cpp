// Dauntless 1.14.7 — package escalation_summoner_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "escalation_summoner_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_escalation_summoner_buff_C_CleanUpPreviousSpawn(void* self, struct UClass* Class, float& AdditionalLifespan) {
    Params::escalation_summoner_buff_C_CleanUpPreviousSpawn p{};
    p.Class = Class;
    p.AdditionalLifespan = AdditionalLifespan;
    if (!Runtime::Exec(self, "escalation_summoner_buff_C", "CleanUpPreviousSpawn", &p, (unsigned)sizeof(p))) return;
    AdditionalLifespan = p.AdditionalLifespan;
}

void Call_escalation_summoner_buff_C_ExecuteUbergraph_escalation_summoner_buff(void* self, int32 EntryPoint) {
    Params::escalation_summoner_buff_C_ExecuteUbergraph_escalation_summoner_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "escalation_summoner_buff_C", "ExecuteUbergraph_escalation_summoner_buff", &p, (unsigned)sizeof(p))) return;
}

FTransform Call_escalation_summoner_buff_C_FindSpawn(void* self) {
    Params::escalation_summoner_buff_C_FindSpawn p{};
    if (!Runtime::Exec(self, "escalation_summoner_buff_C", "FindSpawn", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_escalation_summoner_buff_C_TextMulti(void* self, FString Name) {
    Params::escalation_summoner_buff_C_TextMulti p{};
    p.Name = Name;
    if (!Runtime::Exec(self, "escalation_summoner_buff_C", "TextMulti", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
