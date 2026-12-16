// Dauntless 1.14.7 — package InteractiveToolsFramework 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "InteractiveToolsFramework_functions.hpp"

namespace CndaunTless {
namespace Call {

FVector Call_GizmoAxisSource_GetDirection(void* self) {
    Params::GizmoAxisSource_GetDirection p{};
    if (!Runtime::Exec(self, "GizmoAxisSource", "GetDirection", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_GizmoAxisSource_GetOrigin(void* self) {
    Params::GizmoAxisSource_GetOrigin p{};
    if (!Runtime::Exec(self, "GizmoAxisSource", "GetOrigin", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GizmoAxisSource_GetTangentVectors(void* self, FVector& TangentXOut, FVector& TangentYOut) {
    Params::GizmoAxisSource_GetTangentVectors p{};
    p.TangentXOut = TangentXOut;
    p.TangentYOut = TangentYOut;
    if (!Runtime::Exec(self, "GizmoAxisSource", "GetTangentVectors", &p, (unsigned)sizeof(p))) return;
    TangentXOut = p.TangentXOut;
    TangentYOut = p.TangentYOut;
}

bool Call_GizmoAxisSource_HasTangentVectors(void* self) {
    Params::GizmoAxisSource_HasTangentVectors p{};
    if (!Runtime::Exec(self, "GizmoAxisSource", "HasTangentVectors", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_GizmoBaseComponent_UpdateHoverState(void* self, bool bHoveringIn) {
    Params::GizmoBaseComponent_UpdateHoverState p{};
    p.bHoveringIn = bHoveringIn;
    if (!Runtime::Exec(self, "GizmoBaseComponent", "UpdateHoverState", &p, (unsigned)sizeof(p))) return;
}

void Call_GizmoBaseComponent_UpdateWorldLocalState(void* self, bool bWorldIn) {
    Params::GizmoBaseComponent_UpdateWorldLocalState p{};
    p.bWorldIn = bWorldIn;
    if (!Runtime::Exec(self, "GizmoBaseComponent", "UpdateWorldLocalState", &p, (unsigned)sizeof(p))) return;
}

void Call_GizmoClickTarget_UpdateHoverState(void* self, bool bHovering) {
    Params::GizmoClickTarget_UpdateHoverState p{};
    p.bHovering = bHovering;
    if (!Runtime::Exec(self, "GizmoClickTarget", "UpdateHoverState", &p, (unsigned)sizeof(p))) return;
}

float Call_GizmoFloatParameterSource_GetParameter(void* self) {
    Params::GizmoFloatParameterSource_GetParameter p{};
    if (!Runtime::Exec(self, "GizmoFloatParameterSource", "GetParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GizmoFloatParameterSource_SetParameter(void* self, float NewValue) {
    Params::GizmoFloatParameterSource_SetParameter p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "GizmoFloatParameterSource", "SetParameter", &p, (unsigned)sizeof(p))) return;
}

FTransform Call_GizmoTransformSource_GetTransform(void* self) {
    Params::GizmoTransformSource_GetTransform p{};
    if (!Runtime::Exec(self, "GizmoTransformSource", "GetTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GizmoTransformSource_SetTransform(void* self, FTransform& NewTransform) {
    Params::GizmoTransformSource_SetTransform p{};
    p.NewTransform = NewTransform;
    if (!Runtime::Exec(self, "GizmoTransformSource", "SetTransform", &p, (unsigned)sizeof(p))) return;
    NewTransform = p.NewTransform;
}

FVector2D Call_GizmoVec2ParameterSource_GetParameter(void* self) {
    Params::GizmoVec2ParameterSource_GetParameter p{};
    if (!Runtime::Exec(self, "GizmoVec2ParameterSource", "GetParameter", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GizmoVec2ParameterSource_SetParameter(void* self, FVector2D& NewValue) {
    Params::GizmoVec2ParameterSource_SetParameter p{};
    p.NewValue = NewValue;
    if (!Runtime::Exec(self, "GizmoVec2ParameterSource", "SetParameter", &p, (unsigned)sizeof(p))) return;
    NewValue = p.NewValue;
}

} // namespace Call
} // namespace CndaunTless
