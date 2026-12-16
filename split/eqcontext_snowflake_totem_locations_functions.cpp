// Dauntless 1.14.7 — package eqcontext_snowflake_totem_locations 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eqcontext_snowflake_totem_locations_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eqcontext_snowflake_totem_locations_C_ProvideActorsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<Actor*>& ResultingActorsSet) {
    Params::eqcontext_snowflake_totem_locations_C_ProvideActorsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActorsSet = ResultingActorsSet;
    if (!Runtime::Exec(self, "eqcontext_snowflake_totem_locations_C", "ProvideActorsSet", &p, (unsigned)sizeof(p))) return;
    ResultingActorsSet = p.ResultingActorsSet;
}

} // namespace Call
} // namespace CndaunTless
