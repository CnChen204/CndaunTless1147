// Dauntless 1.14.7 — package shadowcat_encased_object 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "shadowcat_encased_object_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_shadowcat_encased_object_C_AddPlayerToThunderdome(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::shadowcat_encased_object_C_AddPlayerToThunderdome p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "shadowcat_encased_object_C", "AddPlayerToThunderdome", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_encased_object_C_BndEvt__Overlap_Collision_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature(void* self, struct PrimitiveComponent* OverlappedComponent, struct Actor* OtherActor, struct PrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult) {
    Params::shadowcat_encased_object_C_BndEvt__Overlap_Collision_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature p{};
    p.OverlappedComponent = OverlappedComponent;
    p.OtherActor = OtherActor;
    p.OtherComp = OtherComp;
    p.OtherBodyIndex = OtherBodyIndex;
    p.bFromSweep = bFromSweep;
    p.SweepResult = SweepResult;
    if (!Runtime::Exec(self, "shadowcat_encased_object_C", "BndEvt__Overlap Collision_K2Node_ComponentBoundEvent_1_ComponentBeginOverlapSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    SweepResult = p.SweepResult;
}

void Call_shadowcat_encased_object_C_ExecuteUbergraph_shadowcat_encased_object(void* self, int32 EntryPoint) {
    Params::shadowcat_encased_object_C_ExecuteUbergraph_shadowcat_encased_object p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "shadowcat_encased_object_C", "ExecuteUbergraph_shadowcat_encased_object", &p, (unsigned)sizeof(p))) return;
}

void Call_shadowcat_encased_object_C_AuthDeactivate(void* self) {
    Runtime::Exec(self, "shadowcat_encased_object_C", "AuthDeactivate", nullptr, 0);
}

void Call_shadowcat_encased_object_C_MulticastDeactivate(void* self) {
    Runtime::Exec(self, "shadowcat_encased_object_C", "MulticastDeactivate", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
