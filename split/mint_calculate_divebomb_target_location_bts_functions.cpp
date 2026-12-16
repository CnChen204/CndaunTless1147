// Dauntless 1.14.7 — package mint_calculate_divebomb_target_location_bts 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "mint_calculate_divebomb_target_location_bts_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_mint_calculate_divebomb_target_location_bts_C_CalculateDiveBombTargetLocation(void* self, struct Pawn* ControlledPawn) {
    Params::mint_calculate_divebomb_target_location_bts_C_CalculateDiveBombTargetLocation p{};
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "mint_calculate_divebomb_target_location_bts_C", "CalculateDiveBombTargetLocation", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_calculate_divebomb_target_location_bts_C_ExecuteUbergraph_mint_calculate_divebomb_target_location_bts(void* self, int32 EntryPoint) {
    Params::mint_calculate_divebomb_target_location_bts_C_ExecuteUbergraph_mint_calculate_divebomb_target_location_bts p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "mint_calculate_divebomb_target_location_bts_C", "ExecuteUbergraph_mint_calculate_divebomb_target_location_bts", &p, (unsigned)sizeof(p))) return;
}

void Call_mint_calculate_divebomb_target_location_bts_C_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::mint_calculate_divebomb_target_location_bts_C_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "mint_calculate_divebomb_target_location_bts_C", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
