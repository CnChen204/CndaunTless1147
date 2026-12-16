// Dauntless 1.14.7 — package base_eqcontext_spawnedobject_mgr 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "base_eqcontext_spawnedobject_mgr_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_base_eqcontext_spawnedobject_mgr_C_ProvideActorsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<Actor*>& ResultingActorsSet) {
    Params::base_eqcontext_spawnedobject_mgr_C_ProvideActorsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActorsSet = ResultingActorsSet;
    if (!Runtime::Exec(self, "base_eqcontext_spawnedobject_mgr_C", "ProvideActorsSet", &p, (unsigned)sizeof(p))) return;
    ResultingActorsSet = p.ResultingActorsSet;
}

} // namespace Call
} // namespace CndaunTless
