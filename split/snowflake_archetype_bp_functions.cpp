// Dauntless 1.14.7 — package snowflake_archetype_bp 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "snowflake_archetype_bp_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_snowflake_archetype_bp_C_CallBehemothSpecificFunction(void* self, FName FunctionName) {
    Params::snowflake_archetype_bp_C_CallBehemothSpecificFunction p{};
    p.FunctionName = FunctionName;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "CallBehemothSpecificFunction", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_archetype_bp_C_CustomEvent(void* self, TEnumAsByte<Ebehemoth_states_enum> StateThatChanged, TEnumAsByte<Ebehemoth_state_event> WhatHappened) {
    Params::snowflake_archetype_bp_C_CustomEvent p{};
    p.StateThatChanged = StateThatChanged;
    p.WhatHappened = WhatHappened;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "CustomEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_archetype_bp_C_ExecuteUbergraph_snowflake_archetype_bp(void* self, int32 EntryPoint) {
    Params::snowflake_archetype_bp_C_ExecuteUbergraph_snowflake_archetype_bp p{};
    p.EntryPoint = EntryPoint;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "ExecuteUbergraph_snowflake_archetype_bp", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_archetype_bp_C_GroundScratchVFXEnd(void* self, struct bone_based_ground_following_particle_system_C* GroundParticle) {
    Params::snowflake_archetype_bp_C_GroundScratchVFXEnd p{};
    p.GroundParticle = GroundParticle;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "GroundScratchVFXEnd", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_archetype_bp_C_GroundScratchVFXStart(void* self, FName BoneName, struct bone_based_ground_following_particle_system_C*& GroundParticleActor) {
    Params::snowflake_archetype_bp_C_GroundScratchVFXStart p{};
    p.BoneName = BoneName;
    p.GroundParticleActor = GroundParticleActor;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "GroundScratchVFXStart", &p, (unsigned)sizeof(p))) return;
    GroundParticleActor = p.GroundParticleActor;
}

void Call_snowflake_archetype_bp_C_ReceiveTick(void* self, float DeltaSeconds) {
    Params::snowflake_archetype_bp_C_ReceiveTick p{};
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "snowflake_archetype_bp_C", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_snowflake_archetype_bp_C_AuthDestroyTotems(void* self) {
    Runtime::Exec(self, "snowflake_archetype_bp_C", "AuthDestroyTotems", nullptr, 0);
}

void Call_snowflake_archetype_bp_C_GroundScratchVFXEndLeftPaw(void* self) {
    Runtime::Exec(self, "snowflake_archetype_bp_C", "GroundScratchVFXEndLeftPaw", nullptr, 0);
}

void Call_snowflake_archetype_bp_C_GroundScratchVFXEndRightPaw(void* self) {
    Runtime::Exec(self, "snowflake_archetype_bp_C", "GroundScratchVFXEndRightPaw", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
