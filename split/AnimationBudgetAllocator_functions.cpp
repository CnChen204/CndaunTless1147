// Dauntless 1.14.7 — package AnimationBudgetAllocator 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AnimationBudgetAllocator_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AnimationBudgetBlueprintLibrary_EnableAnimationBudget(void* self, struct Object* WorldContextObject, bool bEnabled) {
    Params::AnimationBudgetBlueprintLibrary_EnableAnimationBudget p{};
    p.WorldContextObject = WorldContextObject;
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "AnimationBudgetBlueprintLibrary", "EnableAnimationBudget", &p, (unsigned)sizeof(p))) return;
}

void Call_AnimationBudgetBlueprintLibrary_SetAnimationBudgetParameters(void* self, struct Object* WorldContextObject, FAnimationBudgetAllocatorParameters& InParameters) {
    Params::AnimationBudgetBlueprintLibrary_SetAnimationBudgetParameters p{};
    p.WorldContextObject = WorldContextObject;
    p.InParameters = InParameters;
    if (!Runtime::Exec(self, "AnimationBudgetBlueprintLibrary", "SetAnimationBudgetParameters", &p, (unsigned)sizeof(p))) return;
    InParameters = p.InParameters;
}

void Call_SkeletalMeshComponentBudgeted_SetAutoRegisterWithBudgetAllocator(void* self, bool bInAutoRegisterWithBudgetAllocator) {
    Params::SkeletalMeshComponentBudgeted_SetAutoRegisterWithBudgetAllocator p{};
    p.bInAutoRegisterWithBudgetAllocator = bInAutoRegisterWithBudgetAllocator;
    if (!Runtime::Exec(self, "SkeletalMeshComponentBudgeted", "SetAutoRegisterWithBudgetAllocator", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
