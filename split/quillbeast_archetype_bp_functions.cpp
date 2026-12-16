// Dauntless 1.14.7 — package quillbeast_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "quillbeast_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_quillbeast_archetype_bp_C_AuthOnBreakStageChanged_Event_0(void* self, struct monsterpart_bpc_C* PartChanged) {
    Params::quillbeast_archetype_bp_C_AuthOnBreakStageChanged_Event_0 p{};
    p.PartChanged = PartChanged;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "AuthOnBreakStageChanged_Event_0", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_BehemothStateChanged(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::quillbeast_archetype_bp_C_BehemothStateChanged p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "BehemothStateChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::quillbeast_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_DoBehemothGenericCheck(void* self, FName CheckFunctionName, bool& Result) {
    Params::quillbeast_archetype_bp_C_DoBehemothGenericCheck p{};
    p.CheckFunctionName = CheckFunctionName;
    p.Result = Result;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "DoBehemothGenericCheck", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_quillbeast_archetype_bp_C_EQSProjectileSpawned(void* self, struct projectile_base_bp_C* Projectile, FVector ProjectileTarget, FGuid Guid) {
    Params::quillbeast_archetype_bp_C_EQSProjectileSpawned p{};
    p.Projectile = Projectile;
    p.ProjectileTarget = ProjectileTarget;
    p.Guid = Guid;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "EQSProjectileSpawned", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_ExecuteUbergraph_quillbeast_archetype_bp(void* self, int32 EntryPoint) {
    Params::quillbeast_archetype_bp_C_ExecuteUbergraph_quillbeast_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "ExecuteUbergraph_quillbeast_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_FindQuillSpawnPos(void* self, FVector ProjectileTarget, FVector& SpawnPos) {
    Params::quillbeast_archetype_bp_C_FindQuillSpawnPos p{};
    p.ProjectileTarget = ProjectileTarget;
    p.SpawnPos = SpawnPos;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "FindQuillSpawnPos", &p, (unsigned)sizeof(p))) return;
    SpawnPos = p.SpawnPos;
}

void Call_quillbeast_archetype_bp_C_GetNumActiveBackQuillSections(void* self, int32& ActiveQuillSections) {
    Params::quillbeast_archetype_bp_C_GetNumActiveBackQuillSections p{};
    p.ActiveQuillSections = ActiveQuillSections;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "GetNumActiveBackQuillSections", &p, (unsigned)sizeof(p))) return;
    ActiveQuillSections = p.ActiveQuillSections;
}

void Call_quillbeast_archetype_bp_C_GetQuillCycleShootFrequency(void* self, float& QuillShootFreq) {
    Params::quillbeast_archetype_bp_C_GetQuillCycleShootFrequency p{};
    p.QuillShootFreq = QuillShootFreq;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "GetQuillCycleShootFrequency", &p, (unsigned)sizeof(p))) return;
    QuillShootFreq = p.QuillShootFreq;
}

void Call_quillbeast_archetype_bp_C_GetQuillParts(void* self, TArray<quillpart_bpc_C*>& QuillParts) {
    Params::quillbeast_archetype_bp_C_GetQuillParts p{};
    p.QuillParts = QuillParts;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "GetQuillParts", &p, (unsigned)sizeof(p))) return;
    QuillParts = p.QuillParts;
}

void Call_quillbeast_archetype_bp_C_GetRandomInactiveBackQuillSections(void* self, int32 NumberOfSections, TArray<quillpart_bpc_C*>& ChosenInactiveQuillSections) {
    Params::quillbeast_archetype_bp_C_GetRandomInactiveBackQuillSections p{};
    p.NumberOfSections = NumberOfSections;
    p.ChosenInactiveQuillSections = ChosenInactiveQuillSections;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "GetRandomInactiveBackQuillSections", &p, (unsigned)sizeof(p))) return;
    ChosenInactiveQuillSections = p.ChosenInactiveQuillSections;
}

void Call_quillbeast_archetype_bp_C_ModifyEQSGameplayData(void* self, Feqs_spawn_query EQSSpawnQuery, Feqs_spawn_query& NewEQSSpawnQuery, bool& ModifiedData) {
    Params::quillbeast_archetype_bp_C_ModifyEQSGameplayData p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.NewEQSSpawnQuery = NewEQSSpawnQuery;
    p.ModifiedData = ModifiedData;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "ModifyEQSGameplayData", &p, (unsigned)sizeof(p))) return;
    NewEQSSpawnQuery = p.NewEQSSpawnQuery;
    ModifiedData = p.ModifiedData;
}

void Call_quillbeast_archetype_bp_C_ModifyEQSGameplaySpawnPosPreCalc(void* self, Feqs_spawn_query EQSSpawnQuery, FVector InitialStartPosition, FVector InitialTargetPosition, struct Actor* PossiblyNullTargetActor, FVector& NewStartPosition, bool& ModifiedPosition) {
    Params::quillbeast_archetype_bp_C_ModifyEQSGameplaySpawnPosPreCalc p{};
    p.EQSSpawnQuery = EQSSpawnQuery;
    p.InitialStartPosition = InitialStartPosition;
    p.InitialTargetPosition = InitialTargetPosition;
    p.PossiblyNullTargetActor = PossiblyNullTargetActor;
    p.NewStartPosition = NewStartPosition;
    p.ModifiedPosition = ModifiedPosition;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "ModifyEQSGameplaySpawnPosPreCalc", &p, (unsigned)sizeof(p))) return;
    NewStartPosition = p.NewStartPosition;
    ModifiedPosition = p.ModifiedPosition;
}

void Call_quillbeast_archetype_bp_C_SeverQuills(void* self, struct monsterpart_bpc_C* part) {
    Params::quillbeast_archetype_bp_C_SeverQuills p{};
    p.part = part;
    if (!Runtime::Exec(self, "quillbeast_archetype_bp_C", "SeverQuills", &p, (unsigned)sizeof(p))) return;
}

void Call_quillbeast_archetype_bp_C_AuthResetQuillsUnbrokenAndSmall(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "AuthResetQuillsUnbrokenAndSmall", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_Dud(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "Dud", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_MulticastResetQuillsUnbrokenAndSmall(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "MulticastResetQuillsUnbrokenAndSmall", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_QuillCycleFire(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "QuillCycleFire", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_RegrowAllQuillsTimer(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "RegrowAllQuillsTimer", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_StartQuillRegrowTimer(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "StartQuillRegrowTimer", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_TestQuills1(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "TestQuills1", nullptr, 0);
}

void Call_quillbeast_archetype_bp_C_TestQuills2(void* self) {
    Runtime::Exec(self, "quillbeast_archetype_bp_C", "TestQuills2", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
