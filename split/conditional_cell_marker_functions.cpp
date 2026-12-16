// Dauntless 1.14.7 — package conditional_cell_marker 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "conditional_cell_marker_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_conditional_cell_marker_C_Evaluate_Marker_Conditions(void* self, struct ArchonPlayerController* Player) {
    Params::conditional_cell_marker_C_Evaluate_Marker_Conditions p{};
    p.Player = Player;
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "Evaluate Marker Conditions", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_cell_marker_C_ExecuteUbergraph_conditional_cell_marker(void* self, int32 EntryPoint) {
    Params::conditional_cell_marker_C_ExecuteUbergraph_conditional_cell_marker p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "ExecuteUbergraph_conditional_cell_marker", &p, (unsigned)sizeof(p))) return;
}

void Call_conditional_cell_marker_C_GetConditionalMarker(void* self, struct UClass*& Marker) {
    Params::conditional_cell_marker_C_GetConditionalMarker p{};
    p.Marker = Marker;
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "GetConditionalMarker", &p, (unsigned)sizeof(p))) return;
    Marker = p.Marker;
}

bool Call_conditional_cell_marker_C_HasHighPriority(void* self) {
    Params::conditional_cell_marker_C_HasHighPriority p{};
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "HasHighPriority", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_conditional_cell_marker_C_OnExchangeSlotInfoReceived(void* self, TArray<FCellExchangeSlotInfo>& Slots) {
    Params::conditional_cell_marker_C_OnExchangeSlotInfoReceived p{};
    p.Slots = Slots;
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "OnExchangeSlotInfoReceived", &p, (unsigned)sizeof(p))) return;
    Slots = p.Slots;
}

void Call_conditional_cell_marker_C_OnItemExchangeSeepUp(void* self, int32 SlotID) {
    Params::conditional_cell_marker_C_OnItemExchangeSeepUp p{};
    p.SlotID = SlotID;
    if (!Runtime::Exec(self, "conditional_cell_marker_C", "OnItemExchangeSeepUp", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
