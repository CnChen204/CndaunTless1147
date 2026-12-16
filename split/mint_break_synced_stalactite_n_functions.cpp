// Dauntless 1.14.7 — package mint_break_synced_stalactite_n 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_break_synced_stalactite_n_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_mint_break_synced_stalactite_n_C_GetNotifyName(void* self) {
    Params::mint_break_synced_stalactite_n_C_GetNotifyName p{};
    if (!Runtime::Exec(self, "mint_break_synced_stalactite_n_C", "GetNotifyName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_mint_break_synced_stalactite_n_C_Received_Notify(void* self, struct SkeletalMeshComponent* MeshComp, struct AnimSequenceBase* Animation) {
    Params::mint_break_synced_stalactite_n_C_Received_Notify p{};
    p.MeshComp = MeshComp;
    p.Animation = Animation;
    if (!Runtime::Exec(self, "mint_break_synced_stalactite_n_C", "Received_Notify", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
