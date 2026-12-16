// Dauntless 1.14.7 — package BFL_Characters 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "BFL_Characters_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_bfl_characters_C_CalculateLookAtRotations(void* self, struct Character* Character, struct SkeletalMeshComponent* CharacterMesh, Fstr_rotation_constraint EarRotationConstraint, FRotator InLEarLookAtRotation, FRotator InREarLookAtRotation, FVector LookAtTargetLEar, FVector LookAtTargetREar, FName LEarBone, FName REarBone, struct Object* WorldContext, FRotator& OutLEarLookAtRotation, FRotator& OutREarLookAtRotation) {
    Params::bfl_characters_C_CalculateLookAtRotations p{};
    p.Character_ = Character;
    p.CharacterMesh = CharacterMesh;
    p.EarRotationConstraint = EarRotationConstraint;
    p.InLEarLookAtRotation = InLEarLookAtRotation;
    p.InREarLookAtRotation = InREarLookAtRotation;
    p.LookAtTargetLEar = LookAtTargetLEar;
    p.LookAtTargetREar = LookAtTargetREar;
    p.LEarBone = LEarBone;
    p.REarBone = REarBone;
    p.__WorldContext = WorldContext;
    p.OutLEarLookAtRotation = OutLEarLookAtRotation;
    p.OutREarLookAtRotation = OutREarLookAtRotation;
    if (!Runtime::Exec(self, "bfl_characters_C", "CalculateLookAtRotations", &p, (unsigned)sizeof(p))) return;
    OutLEarLookAtRotation = p.OutLEarLookAtRotation;
    OutREarLookAtRotation = p.OutREarLookAtRotation;
}

void Call_bfl_characters_C_RemapLookAtRotator(void* self, FRotator InRotator, struct Object* WorldContext, FRotator& OutRotator) {
    Params::bfl_characters_C_RemapLookAtRotator p{};
    p.InRotator = InRotator;
    p.__WorldContext = WorldContext;
    p.OutRotator = OutRotator;
    if (!Runtime::Exec(self, "bfl_characters_C", "RemapLookAtRotator", &p, (unsigned)sizeof(p))) return;
    OutRotator = p.OutRotator;
}

} // namespace Call
} // namespace CndaunTless
