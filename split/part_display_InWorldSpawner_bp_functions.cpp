// Dauntless 1.14.7 — package part_display_InWorldSpawner_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "part_display_InWorldSpawner_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_part_display_InWorldSpawner_bp_C_ChangeDisplayedItem(void* self, FString ItemId, ECharacterBodyType BodyType) {
    Params::part_display_InWorldSpawner_bp_C_ChangeDisplayedItem p{};
    p.ItemId = ItemId;
    p.BodyType = BodyType;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ChangeDisplayedItem", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_ExecuteUbergraph_part_display_InWorldSpawner_bp(void* self, int32 EntryPoint) {
    Params::part_display_InWorldSpawner_bp_C_ExecuteUbergraph_part_display_InWorldSpawner_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ExecuteUbergraph_part_display_InWorldSpawner_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_ManualRotate(void* self, float B) {
    Params::part_display_InWorldSpawner_bp_C_ManualRotate p{};
    p.B = B;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ManualRotate", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_OnLoaded_FB8EFEF447890DD2AEC2DA9ACEF9E03B(void* self, struct Object* Loaded) {
    Params::part_display_InWorldSpawner_bp_C_OnLoaded_FB8EFEF447890DD2AEC2DA9ACEF9E03B p{};
    p.Loaded = Loaded;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "OnLoaded_FB8EFEF447890DD2AEC2DA9ACEF9E03B", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::part_display_InWorldSpawner_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_SetSpawnerOffestByType(void* self, EItemGroupType Type) {
    Params::part_display_InWorldSpawner_bp_C_SetSpawnerOffestByType p{};
    p.Type = Type;
    if (!Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "SetSpawnerOffestByType", &p, (unsigned)sizeof(p))) return;
}

void Call_part_display_InWorldSpawner_bp_C_ClearDisplayedItem(void* self) {
    Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ClearDisplayedItem", nullptr, 0);
}

void Call_part_display_InWorldSpawner_bp_C_HideSpawner(void* self) {
    Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "HideSpawner", nullptr, 0);
}

void Call_part_display_InWorldSpawner_bp_C_ResetRotate(void* self) {
    Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ResetRotate", nullptr, 0);
}

void Call_part_display_InWorldSpawner_bp_C_ShowSpawner(void* self) {
    Runtime::Exec(self, "part_display_InWorldSpawner_bp_C", "ShowSpawner", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
