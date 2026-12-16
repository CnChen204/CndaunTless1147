// Dauntless 1.14.7 — package frost_zone_ab 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "frost_zone_ab_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_frost_zone_ab_C_ExecuteUbergraph_frost_zone_ab(void* self, int32 EntryPoint) {
    Params::frost_zone_ab_C_ExecuteUbergraph_frost_zone_ab p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "frost_zone_ab_C", "ExecuteUbergraph_frost_zone_ab", &p, (unsigned)sizeof(p))) return;
}

void Call_frost_zone_ab_C_InvalidHandle_40F89DF342158B2830BB36AA4175C768(void* self, FActiveGameplayEffectHandle Handle, int32 NewCount, int32 OldCount) {
    Params::frost_zone_ab_C_InvalidHandle_40F89DF342158B2830BB36AA4175C768 p{};
    p.Handle = Handle;
    p.NewCount = NewCount;
    p.OldCount = OldCount;
    if (!Runtime::Exec(self, "frost_zone_ab_C", "InvalidHandle_40F89DF342158B2830BB36AA4175C768", &p, (unsigned)sizeof(p))) return;
}

void Call_frost_zone_ab_C_K2_ActivateAbilityFromEvent(void* self, FGameplayEventData& EventData) {
    Params::frost_zone_ab_C_K2_ActivateAbilityFromEvent p{};
    p.EventData = EventData;
    if (!Runtime::Exec(self, "frost_zone_ab_C", "K2_ActivateAbilityFromEvent", &p, (unsigned)sizeof(p))) return;
    EventData = p.EventData;
}

void Call_frost_zone_ab_C_OnChange_40F89DF342158B2830BB36AA4175C768(void* self, FActiveGameplayEffectHandle Handle, int32 NewCount, int32 OldCount) {
    Params::frost_zone_ab_C_OnChange_40F89DF342158B2830BB36AA4175C768 p{};
    p.Handle = Handle;
    p.NewCount = NewCount;
    p.OldCount = OldCount;
    if (!Runtime::Exec(self, "frost_zone_ab_C", "OnChange_40F89DF342158B2830BB36AA4175C768", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
