// Dauntless 1.14.7 — package eqcontext_paper_vinepods_stuff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "eqcontext_paper_vinepods_stuff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_eqcontext_paper_vinepods_stuff_C_ProvideActorsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<Actor*>& ResultingActorsSet) {
    Params::eqcontext_paper_vinepods_stuff_C_ProvideActorsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActorsSet = ResultingActorsSet;
    if (!Runtime::Exec(self, "eqcontext_paper_vinepods_stuff_C", "ProvideActorsSet", &p, (unsigned)sizeof(p))) return;
    ResultingActorsSet = p.ResultingActorsSet;
}

} // namespace Call
} // namespace CndaunTless
