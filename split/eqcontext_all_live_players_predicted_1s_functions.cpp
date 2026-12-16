// Dauntless 1.14.7 — package eqcontext_all_live_players_predicted_1s 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eqcontext_all_live_players_predicted_1s_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eqcontext_all_live_players_predicted_1s_C_ProvideLocationsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<FVector>& ResultingLocationSet) {
    Params::eqcontext_all_live_players_predicted_1s_C_ProvideLocationsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingLocationSet = ResultingLocationSet;
    if (!Runtime::Exec(self, "eqcontext_all_live_players_predicted_1s_C", "ProvideLocationsSet", &p, (unsigned)sizeof(p))) return;
    ResultingLocationSet = p.ResultingLocationSet;
}

} // namespace Call
} // namespace CndaunTless
