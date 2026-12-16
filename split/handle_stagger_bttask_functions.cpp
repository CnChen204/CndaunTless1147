// Dauntless 1.14.7 — package handle_stagger_bttask 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "handle_stagger_bttask_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_handle_stagger_bttask_C_Cleanup(void* self, bool ClearStaggerCount) {
    Params::handle_stagger_bttask_C_Cleanup p{};
    p.ClearStaggerCount = ClearStaggerCount;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "Cleanup", &p, (unsigned)sizeof(p))) return;
}

void Call_handle_stagger_bttask_C_ExecuteUbergraph_handle_stagger_bttask(void* self, int32 EntryPoint) {
    Params::handle_stagger_bttask_C_ExecuteUbergraph_handle_stagger_bttask p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "ExecuteUbergraph_handle_stagger_bttask", &p, (unsigned)sizeof(p))) return;
}

void Call_handle_stagger_bttask_C_OnMontageBlendingOut_Event_0(void* self, struct AnimMontage* Montage, bool bInterrupted) {
    Params::handle_stagger_bttask_C_OnMontageBlendingOut_Event_0 p{};
    p.Montage = Montage;
    p.bInterrupted = bInterrupted;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "OnMontageBlendingOut_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_handle_stagger_bttask_C_PickBestStagger(void* self, TArray<Fstagger_option>& StaggerOptions, int32& BestIndex) {
    Params::handle_stagger_bttask_C_PickBestStagger p{};
    p.StaggerOptions = StaggerOptions;
    p.BestIndex = BestIndex;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "PickBestStagger", &p, (unsigned)sizeof(p))) return;
    StaggerOptions = p.StaggerOptions;
    BestIndex = p.BestIndex;
}

void Call_handle_stagger_bttask_C_PlayMontage(void* self, struct AnimMontage* Montage) {
    Params::handle_stagger_bttask_C_PlayMontage p{};
    p.Montage = Montage;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "PlayMontage", &p, (unsigned)sizeof(p))) return;
}

void Call_handle_stagger_bttask_C_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::handle_stagger_bttask_C_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_handle_stagger_bttask_C_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::handle_stagger_bttask_C_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "handle_stagger_bttask_C", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
