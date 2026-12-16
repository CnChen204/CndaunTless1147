// Dauntless 1.14.7 — package w_rewardsplash_singleitem_bpw 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "w_rewardsplash_singleitem_bpw_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_w_rewardsplash_singleitem_bpw_C_ExecuteUbergraph_w_rewardsplash_singleitem_bpw(void* self, int32 EntryPoint) {
    Params::w_rewardsplash_singleitem_bpw_C_ExecuteUbergraph_w_rewardsplash_singleitem_bpw p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "ExecuteUbergraph_w_rewardsplash_singleitem_bpw", &p, (unsigned)sizeof(p))) return;
}

void Call_w_rewardsplash_singleitem_bpw_C_OnAnimationFinished(void* self, struct WidgetAnimation* Animation) {
    Params::w_rewardsplash_singleitem_bpw_C_OnAnimationFinished p{};
    p.Animation = Animation;
    if (!Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "OnAnimationFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_w_rewardsplash_singleitem_bpw_C_OnLoaded_A058EA6248D678A919D5DF91D7815DD9(void* self, struct Object* Loaded) {
    Params::w_rewardsplash_singleitem_bpw_C_OnLoaded_A058EA6248D678A919D5DF91D7815DD9 p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "OnLoaded_A058EA6248D678A919D5DF91D7815DD9", &p, (unsigned)sizeof(p))) return;
}

void Call_w_rewardsplash_singleitem_bpw_C_UpdateItem(void* self, FString ItemId, int32 ItemCount) {
    Params::w_rewardsplash_singleitem_bpw_C_UpdateItem p{};
    p.ItemId = ItemId;
    p.ItemCount = ItemCount;
    if (!Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "UpdateItem", &p, (unsigned)sizeof(p))) return;
}

void Call_w_rewardsplash_singleitem_bpw_C_AnimationComplete__DelegateSignature(void* self) {
    Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "AnimationComplete__DelegateSignature", nullptr, 0);
}

void Call_w_rewardsplash_singleitem_bpw_C_AnimationKey_TimelineCompleted(void* self) {
    Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "AnimationKey_TimelineCompleted", nullptr, 0);
}

void Call_w_rewardsplash_singleitem_bpw_C_PlayRewardIntro(void* self) {
    Runtime::Exec(self, "w_rewardsplash_singleitem_bpw_C", "PlayRewardIntro", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
