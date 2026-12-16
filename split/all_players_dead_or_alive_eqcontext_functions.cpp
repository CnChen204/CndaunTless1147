// Dauntless 1.14.7 — package all_players_dead_or_alive_eqcontext 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "all_players_dead_or_alive_eqcontext_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_all_players_dead_or_alive_eqcontext_C_ProvideActorsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<Actor*>& ResultingActorsSet) {
    Params::all_players_dead_or_alive_eqcontext_C_ProvideActorsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActorsSet = ResultingActorsSet;
    if (!Runtime::Exec(self, "all_players_dead_or_alive_eqcontext_C", "ProvideActorsSet", &p, (unsigned)sizeof(p))) return;
    ResultingActorsSet = p.ResultingActorsSet;
}

} // namespace Call
} // namespace CndaunTless
