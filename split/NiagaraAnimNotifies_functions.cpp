// Dauntless 1.14.7 — package NiagaraAnimNotifies 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "NiagaraAnimNotifies_functions.hpp"

namespace CndaunTless {
namespace Call {

struct FXSystemComponent* Call_AnimNotify_PlayNiagaraEffect_GetSpawnedEffect(void* self) {
    Params::AnimNotify_PlayNiagaraEffect_GetSpawnedEffect p{};
    if (!Runtime::Exec(self, "AnimNotify_PlayNiagaraEffect", "GetSpawnedEffect", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
