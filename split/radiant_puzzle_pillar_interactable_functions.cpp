// Dauntless 1.14.7 — package radiant_puzzle_pillar_interactable 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "radiant_puzzle_pillar_interactable_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_radiant_puzzle_pillar_interactable_C_ExecuteUbergraph_radiant_puzzle_pillar_interactable(void* self, int32 EntryPoint) {
    Params::radiant_puzzle_pillar_interactable_C_ExecuteUbergraph_radiant_puzzle_pillar_interactable p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "ExecuteUbergraph_radiant_puzzle_pillar_interactable", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_puzzle_pillar_interactable_C_OnUserCompletedInteraction(void* self, struct ArchonInteractionUserComponent* User) {
    Params::radiant_puzzle_pillar_interactable_C_OnUserCompletedInteraction p{};
    p.User = User;
    if (!Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "OnUserCompletedInteraction", &p, (unsigned)sizeof(p))) return;
}

void Call_radiant_puzzle_pillar_interactable_C_CreateCentreArray(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "CreateCentreArray", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_DetermineSolution(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "DetermineSolution", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_MultiSetCapMesh(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "MultiSetCapMesh", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_MultiSpinAudio(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "MultiSpinAudio", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_PlayMyTone(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "PlayMyTone", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_PrintText(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "PrintText", nullptr, 0);
}

void Call_radiant_puzzle_pillar_interactable_C_TestPuzzlePieceValid(void* self) {
    Runtime::Exec(self, "radiant_puzzle_pillar_interactable_C", "TestPuzzlePieceValid", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
