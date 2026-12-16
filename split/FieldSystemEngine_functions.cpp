// Dauntless 1.14.7 — package FieldSystemEngine 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "FieldSystemEngine_functions.hpp"

namespace CndaunTless {
namespace Call {

struct BoxFalloff* Call_BoxFalloff_SetBoxFalloff(void* self, float Magnitude, float MinRange, float MaxRange, float Default, FTransform Transform, TEnumAsByte<EFieldFalloffType> Falloff) {
    Params::BoxFalloff_SetBoxFalloff p{};
    p.Magnitude = Magnitude;
    p.MinRange = MinRange;
    p.MaxRange = MaxRange;
    p.Default = Default;
    p.Transform = Transform;
    p.Falloff = Falloff;
    if (!Runtime::Exec(self, "BoxFalloff", "SetBoxFalloff", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct CullingField* Call_CullingField_SetCullingField(void* self, struct FieldNodeBase* Culling, struct FieldNodeBase* Field, TEnumAsByte<EFieldCullingOperationType> Operation) {
    Params::CullingField_SetCullingField p{};
    p.Culling = Culling;
    p.Field = Field;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "CullingField", "SetCullingField", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_FieldSystemComponent_AddFieldCommand(void* self, bool Enabled, TEnumAsByte<EFieldPhysicsType> Target, struct FieldSystemMetaData* MetaData, struct FieldNodeBase* Field) {
    Params::FieldSystemComponent_AddFieldCommand p{};
    p.Enabled = Enabled;
    p.Target = Target;
    p.MetaData = MetaData;
    p.Field = Field;
    if (!Runtime::Exec(self, "FieldSystemComponent", "AddFieldCommand", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyLinearForce(void* self, bool Enabled, FVector Direction, float Magnitude) {
    Params::FieldSystemComponent_ApplyLinearForce p{};
    p.Enabled = Enabled;
    p.Direction = Direction;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyLinearForce", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyPhysicsField(void* self, bool Enabled, TEnumAsByte<EFieldPhysicsType> Target, struct FieldSystemMetaData* MetaData, struct FieldNodeBase* Field) {
    Params::FieldSystemComponent_ApplyPhysicsField p{};
    p.Enabled = Enabled;
    p.Target = Target;
    p.MetaData = MetaData;
    p.Field = Field;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyPhysicsField", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyRadialForce(void* self, bool Enabled, FVector Position, float Magnitude) {
    Params::FieldSystemComponent_ApplyRadialForce p{};
    p.Enabled = Enabled;
    p.Position = Position;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyRadialForce", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyRadialVectorFalloffForce(void* self, bool Enabled, FVector Position, float Radius, float Magnitude) {
    Params::FieldSystemComponent_ApplyRadialVectorFalloffForce p{};
    p.Enabled = Enabled;
    p.Position = Position;
    p.Radius = Radius;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyRadialVectorFalloffForce", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyStayDynamicField(void* self, bool Enabled, FVector Position, float Radius) {
    Params::FieldSystemComponent_ApplyStayDynamicField p{};
    p.Enabled = Enabled;
    p.Position = Position;
    p.Radius = Radius;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyStayDynamicField", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyStrainField(void* self, bool Enabled, FVector Position, float Radius, float Magnitude, int32 Iterations) {
    Params::FieldSystemComponent_ApplyStrainField p{};
    p.Enabled = Enabled;
    p.Position = Position;
    p.Radius = Radius;
    p.Magnitude = Magnitude;
    p.Iterations = Iterations;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyStrainField", &p, (unsigned)sizeof(p))) return;
}

void Call_FieldSystemComponent_ApplyUniformVectorFalloffForce(void* self, bool Enabled, FVector Position, FVector Direction, float Radius, float Magnitude) {
    Params::FieldSystemComponent_ApplyUniformVectorFalloffForce p{};
    p.Enabled = Enabled;
    p.Position = Position;
    p.Direction = Direction;
    p.Radius = Radius;
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "FieldSystemComponent", "ApplyUniformVectorFalloffForce", &p, (unsigned)sizeof(p))) return;
}

struct FieldSystemMetaDataIteration* Call_FieldSystemMetaDataIteration_SetMetaDataIteration(void* self, int32 Iterations) {
    Params::FieldSystemMetaDataIteration_SetMetaDataIteration p{};
    p.Iterations = Iterations;
    if (!Runtime::Exec(self, "FieldSystemMetaDataIteration", "SetMetaDataIteration", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct FieldSystemMetaDataProcessingResolution* Call_FieldSystemMetaDataProcessingResolution_SetMetaDataaProcessingResolutionType(void* self, TEnumAsByte<EFieldResolutionType> ResolutionType) {
    Params::FieldSystemMetaDataProcessingResolution_SetMetaDataaProcessingResolutionType p{};
    p.ResolutionType = ResolutionType;
    if (!Runtime::Exec(self, "FieldSystemMetaDataProcessingResolution", "SetMetaDataaProcessingResolutionType", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct NoiseField* Call_NoiseField_SetNoiseField(void* self, float MinRange, float MaxRange, FTransform Transform) {
    Params::NoiseField_SetNoiseField p{};
    p.MinRange = MinRange;
    p.MaxRange = MaxRange;
    p.Transform = Transform;
    if (!Runtime::Exec(self, "NoiseField", "SetNoiseField", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct OperatorField* Call_OperatorField_SetOperatorField(void* self, float Magnitude, struct FieldNodeBase* RightField, struct FieldNodeBase* LeftField, TEnumAsByte<EFieldOperationType> Operation) {
    Params::OperatorField_SetOperatorField p{};
    p.Magnitude = Magnitude;
    p.RightField = RightField;
    p.LeftField = LeftField;
    p.Operation = Operation;
    if (!Runtime::Exec(self, "OperatorField", "SetOperatorField", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct PlaneFalloff* Call_PlaneFalloff_SetPlaneFalloff(void* self, float Magnitude, float MinRange, float MaxRange, float Default, float Distance, FVector Position, FVector Normal, TEnumAsByte<EFieldFalloffType> Falloff) {
    Params::PlaneFalloff_SetPlaneFalloff p{};
    p.Magnitude = Magnitude;
    p.MinRange = MinRange;
    p.MaxRange = MaxRange;
    p.Default = Default;
    p.Distance = Distance;
    p.Position = Position;
    p.Normal = Normal;
    p.Falloff = Falloff;
    if (!Runtime::Exec(self, "PlaneFalloff", "SetPlaneFalloff", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct RadialFalloff* Call_RadialFalloff_SetRadialFalloff(void* self, float Magnitude, float MinRange, float MaxRange, float Default, float Radius, FVector Position, TEnumAsByte<EFieldFalloffType> Falloff) {
    Params::RadialFalloff_SetRadialFalloff p{};
    p.Magnitude = Magnitude;
    p.MinRange = MinRange;
    p.MaxRange = MaxRange;
    p.Default = Default;
    p.Radius = Radius;
    p.Position = Position;
    p.Falloff = Falloff;
    if (!Runtime::Exec(self, "RadialFalloff", "SetRadialFalloff", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct RadialIntMask* Call_RadialIntMask_SetRadialIntMask(void* self, float Radius, FVector Position, int32 InteriorValue, int32 ExteriorValue, TEnumAsByte<ESetMaskConditionType> SetMaskConditionIn) {
    Params::RadialIntMask_SetRadialIntMask p{};
    p.Radius = Radius;
    p.Position = Position;
    p.InteriorValue = InteriorValue;
    p.ExteriorValue = ExteriorValue;
    p.SetMaskConditionIn = SetMaskConditionIn;
    if (!Runtime::Exec(self, "RadialIntMask", "SetRadialIntMask", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct RadialVector* Call_RadialVector_SetRadialVector(void* self, float Magnitude, FVector Position) {
    Params::RadialVector_SetRadialVector p{};
    p.Magnitude = Magnitude;
    p.Position = Position;
    if (!Runtime::Exec(self, "RadialVector", "SetRadialVector", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct RandomVector* Call_RandomVector_SetRandomVector(void* self, float Magnitude) {
    Params::RandomVector_SetRandomVector p{};
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "RandomVector", "SetRandomVector", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ReturnResultsTerminal* Call_ReturnResultsTerminal_SetReturnResultsTerminal(void* self) {
    Params::ReturnResultsTerminal_SetReturnResultsTerminal p{};
    if (!Runtime::Exec(self, "ReturnResultsTerminal", "SetReturnResultsTerminal", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ToFloatField* Call_ToFloatField_SetToFloatField(void* self, struct FieldNodeInt* IntegerField) {
    Params::ToFloatField_SetToFloatField p{};
    p.IntegerField = IntegerField;
    if (!Runtime::Exec(self, "ToFloatField", "SetToFloatField", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct ToIntegerField* Call_ToIntegerField_SetToIntegerField(void* self, struct FieldNodeFloat* FloatField) {
    Params::ToIntegerField_SetToIntegerField p{};
    p.FloatField = FloatField;
    if (!Runtime::Exec(self, "ToIntegerField", "SetToIntegerField", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UniformInteger* Call_UniformInteger_SetUniformInteger(void* self, int32 Magnitude) {
    Params::UniformInteger_SetUniformInteger p{};
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "UniformInteger", "SetUniformInteger", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UniformScalar* Call_UniformScalar_SetUniformScalar(void* self, float Magnitude) {
    Params::UniformScalar_SetUniformScalar p{};
    p.Magnitude = Magnitude;
    if (!Runtime::Exec(self, "UniformScalar", "SetUniformScalar", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UniformVector* Call_UniformVector_SetUniformVector(void* self, float Magnitude, FVector Direction) {
    Params::UniformVector_SetUniformVector p{};
    p.Magnitude = Magnitude;
    p.Direction = Direction;
    if (!Runtime::Exec(self, "UniformVector", "SetUniformVector", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_FieldSystemComponent_ResetFieldSystem(void* self) {
    Runtime::Exec(self, "FieldSystemComponent", "ResetFieldSystem", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
