// Dauntless 1.14.7 — package cannon_barrage_global_manager_buff 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "cannon_barrage_global_manager_buff_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_cannon_barrage_global_manager_buff_C_CreateCannonLine(void* self, FVector StartingCannonball, FVector& LineDirection) {
    Params::cannon_barrage_global_manager_buff_C_CreateCannonLine p{};
    p.StartingCannonball = StartingCannonball;
    p.LineDirection = LineDirection;
    if (!Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "CreateCannonLine", &p, (unsigned)sizeof(p))) return;
    LineDirection = p.LineDirection;
}

void Call_cannon_barrage_global_manager_buff_C_ExecuteUbergraph_cannon_barrage_global_manager_buff(void* self, int32 EntryPoint) {
    Params::cannon_barrage_global_manager_buff_C_ExecuteUbergraph_cannon_barrage_global_manager_buff p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "ExecuteUbergraph_cannon_barrage_global_manager_buff", &p, (unsigned)sizeof(p))) return;
}

void Call_cannon_barrage_global_manager_buff_C_GetCannonBallPositionAndAiming(void* self, FVector PreviousCannonBallPosition, FVector CannonBallLineDirection, FVector& NextCannonBallPosition, FRotator& NextCannonBallAiming, bool& Succeeded) {
    Params::cannon_barrage_global_manager_buff_C_GetCannonBallPositionAndAiming p{};
    p.PreviousCannonBallPosition = PreviousCannonBallPosition;
    p.CannonBallLineDirection = CannonBallLineDirection;
    p.NextCannonBallPosition = NextCannonBallPosition;
    p.NextCannonBallAiming = NextCannonBallAiming;
    p.Succeeded = Succeeded;
    if (!Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "GetCannonBallPositionAndAiming", &p, (unsigned)sizeof(p))) return;
    NextCannonBallPosition = p.NextCannonBallPosition;
    NextCannonBallAiming = p.NextCannonBallAiming;
    Succeeded = p.Succeeded;
}

void Call_cannon_barrage_global_manager_buff_C_OnCombatStateChange(void* self, bool IsAnyBehemothInCombat) {
    Params::cannon_barrage_global_manager_buff_C_OnCombatStateChange p{};
    p.IsAnyBehemothInCombat = IsAnyBehemothInCombat;
    if (!Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "OnCombatStateChange", &p, (unsigned)sizeof(p))) return;
}

void Call_cannon_barrage_global_manager_buff_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::cannon_barrage_global_manager_buff_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_cannon_barrage_global_manager_buff_C_FireIndividualCannonball(void* self) {
    Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "FireIndividualCannonball", nullptr, 0);
}

void Call_cannon_barrage_global_manager_buff_C_ResetFireCannonballTimer(void* self) {
    Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "ResetFireCannonballTimer", nullptr, 0);
}

void Call_cannon_barrage_global_manager_buff_C_ShootCannonballsForNextPlayer(void* self) {
    Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "ShootCannonballsForNextPlayer", nullptr, 0);
}

void Call_cannon_barrage_global_manager_buff_C_TryToFireCannonBalls(void* self) {
    Runtime::Exec(self, "cannon_barrage_global_manager_buff_C", "TryToFireCannonBalls", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
