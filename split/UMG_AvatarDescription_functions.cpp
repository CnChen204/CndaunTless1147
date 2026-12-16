// Dauntless 1.14.7 — package UMG_AvatarDescription 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "UMG_AvatarDescription_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_UMG_AvatarDescription_C_ExecuteUbergraph_UMG_AvatarDescription(void* self, int32 EntryPoint) {
    Params::UMG_AvatarDescription_C_ExecuteUbergraph_UMG_AvatarDescription p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "UMG_AvatarDescription_C", "ExecuteUbergraph_UMG_AvatarDescription", &p, (unsigned)sizeof(p))) return;
}

void Call_UMG_AvatarDescription_C_Setup(void* self, FText Title, FText Description) {
    Params::UMG_AvatarDescription_C_Setup p{};
    p.Title = Title;
    p.Description = Description;
    if (!Runtime::Exec(self, "UMG_AvatarDescription_C", "Setup", &p, (unsigned)sizeof(p))) return;
}

void Call_UMG_AvatarDescription_C_Tick(void* self, FGeometry MyGeometry, float InDeltaTime) {
    Params::UMG_AvatarDescription_C_Tick p{};
    p.MyGeometry = MyGeometry;
    p.InDeltaTime = InDeltaTime;
    if (!Runtime::Exec(self, "UMG_AvatarDescription_C", "Tick", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
