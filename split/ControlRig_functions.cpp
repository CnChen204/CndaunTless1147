// Dauntless 1.14.7 — package ControlRig 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ControlRig_functions.hpp"

namespace CndaunTless {
namespace Call {

struct ControlRig* Call_ControlRig_GetInteractionRig(void* self) {
    Params::ControlRig_GetInteractionRig p{};
    if (!Runtime::Exec(self, "ControlRig", "GetInteractionRig", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct UClass* Call_ControlRig_GetInteractionRigClass(void* self) {
    Params::ControlRig_GetInteractionRigClass p{};
    if (!Runtime::Exec(self, "ControlRig", "GetInteractionRigClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_ControlRig_SetInteractionRig(void* self, struct ControlRig* InInteractionRig) {
    Params::ControlRig_SetInteractionRig p{};
    p.InInteractionRig = InInteractionRig;
    if (!Runtime::Exec(self, "ControlRig", "SetInteractionRig", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRig_SetInteractionRigClass(void* self, struct UClass* InInteractionRigClass) {
    Params::ControlRig_SetInteractionRigClass p{};
    p.InInteractionRigClass = InInteractionRigClass;
    if (!Runtime::Exec(self, "ControlRig", "SetInteractionRigClass", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_AddMappedCompleteSkeletalMesh(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent) {
    Params::ControlRigComponent_AddMappedCompleteSkeletalMesh p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    if (!Runtime::Exec(self, "ControlRigComponent", "AddMappedCompleteSkeletalMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_AddMappedComponents(void* self, TArray<FControlRigComponentMappedComponent> Components) {
    Params::ControlRigComponent_AddMappedComponents p{};
    p.Components = Components;
    if (!Runtime::Exec(self, "ControlRigComponent", "AddMappedComponents", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_AddMappedElements(void* self, TArray<FControlRigComponentMappedElement> NewMappedElements) {
    Params::ControlRigComponent_AddMappedElements p{};
    p.NewMappedElements = NewMappedElements;
    if (!Runtime::Exec(self, "ControlRigComponent", "AddMappedElements", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_AddMappedSkeletalMesh(void* self, struct SkeletalMeshComponent* SkeletalMeshComponent, TArray<FControlRigComponentMappedBone> Bones, TArray<FControlRigComponentMappedCurve> Curves) {
    Params::ControlRigComponent_AddMappedSkeletalMesh p{};
    p.SkeletalMeshComponent_ = SkeletalMeshComponent;
    p.Bones = Bones;
    p.Curves = Curves;
    if (!Runtime::Exec(self, "ControlRigComponent", "AddMappedSkeletalMesh", &p, (unsigned)sizeof(p))) return;
}

bool Call_ControlRigComponent_DoesElementExist(void* self, FName Name, ERigElementType ElementType) {
    Params::ControlRigComponent_DoesElementExist p{};
    p.Name = Name;
    p.ElementType = ElementType;
    if (!Runtime::Exec(self, "ControlRigComponent", "DoesElementExist", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_ControlRigComponent_GetAbsoluteTime(void* self) {
    Params::ControlRigComponent_GetAbsoluteTime p{};
    if (!Runtime::Exec(self, "ControlRigComponent", "GetAbsoluteTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetBoneTransform(void* self, FName BoneName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetBoneTransform p{};
    p.BoneName = BoneName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetBoneTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ControlRigComponent_GetControlBool(void* self, FName ControlName) {
    Params::ControlRigComponent_GetControlBool p{};
    p.ControlName = ControlName;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlBool", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_ControlRigComponent_GetControlFloat(void* self, FName ControlName) {
    Params::ControlRigComponent_GetControlFloat p{};
    p.ControlName = ControlName;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlFloat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_ControlRigComponent_GetControlInt(void* self, FName ControlName) {
    Params::ControlRigComponent_GetControlInt p{};
    p.ControlName = ControlName;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlInt", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetControlOffset(void* self, FName ControlName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetControlOffset p{};
    p.ControlName = ControlName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlOffset", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_ControlRigComponent_GetControlPosition(void* self, FName ControlName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetControlPosition p{};
    p.ControlName = ControlName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlPosition", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct ControlRig* Call_ControlRigComponent_GetControlRig(void* self) {
    Params::ControlRigComponent_GetControlRig p{};
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlRig", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FRotator Call_ControlRigComponent_GetControlRotator(void* self, FName ControlName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetControlRotator p{};
    p.ControlName = ControlName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlRotator", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_ControlRigComponent_GetControlScale(void* self, FName ControlName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetControlScale p{};
    p.ControlName = ControlName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlScale", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetControlTransform(void* self, FName ControlName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetControlTransform p{};
    p.ControlName = ControlName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector2D Call_ControlRigComponent_GetControlVector2D(void* self, FName ControlName) {
    Params::ControlRigComponent_GetControlVector2D p{};
    p.ControlName = ControlName;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetControlVector2D", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FName> Call_ControlRigComponent_GetElementNames(void* self, ERigElementType ElementType) {
    Params::ControlRigComponent_GetElementNames p{};
    p.ElementType = ElementType;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetElementNames", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetInitialBoneTransform(void* self, FName BoneName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetInitialBoneTransform p{};
    p.BoneName = BoneName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetInitialBoneTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetInitialSpaceTransform(void* self, FName SpaceName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetInitialSpaceTransform p{};
    p.SpaceName = SpaceName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetInitialSpaceTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FTransform Call_ControlRigComponent_GetSpaceTransform(void* self, FName SpaceName, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_GetSpaceTransform p{};
    p.SpaceName = SpaceName;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "GetSpaceTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_ControlRigComponent_OnPostInitialize(void* self, struct ControlRigComponent* Component) {
    Params::ControlRigComponent_OnPostInitialize p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ControlRigComponent", "OnPostInitialize", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_OnPostSetup(void* self, struct ControlRigComponent* Component) {
    Params::ControlRigComponent_OnPostSetup p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ControlRigComponent", "OnPostSetup", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_OnPostUpdate(void* self, struct ControlRigComponent* Component) {
    Params::ControlRigComponent_OnPostUpdate p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ControlRigComponent", "OnPostUpdate", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_OnPreSetup(void* self, struct ControlRigComponent* Component) {
    Params::ControlRigComponent_OnPreSetup p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ControlRigComponent", "OnPreSetup", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_OnPreUpdate(void* self, struct ControlRigComponent* Component) {
    Params::ControlRigComponent_OnPreUpdate p{};
    p.Component = Component;
    if (!Runtime::Exec(self, "ControlRigComponent", "OnPreUpdate", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetBoneInitialTransformsFromSkeletalMesh(void* self, struct SkeletalMesh* InSkeletalMesh) {
    Params::ControlRigComponent_SetBoneInitialTransformsFromSkeletalMesh p{};
    p.InSkeletalMesh = InSkeletalMesh;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetBoneInitialTransformsFromSkeletalMesh", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetBoneTransform(void* self, FName BoneName, FTransform Transform, EControlRigComponentSpace Space, float Weight, bool bPropagateToChildren) {
    Params::ControlRigComponent_SetBoneTransform p{};
    p.BoneName = BoneName;
    p.Transform = Transform;
    p.Space = Space;
    p.Weight = Weight;
    p.bPropagateToChildren = bPropagateToChildren;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetBoneTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlBool(void* self, FName ControlName, bool Value) {
    Params::ControlRigComponent_SetControlBool p{};
    p.ControlName = ControlName;
    p.Value = Value;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlBool", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlFloat(void* self, FName ControlName, float Value) {
    Params::ControlRigComponent_SetControlFloat p{};
    p.ControlName = ControlName;
    p.Value = Value;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlFloat", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlInt(void* self, FName ControlName, int32 Value) {
    Params::ControlRigComponent_SetControlInt p{};
    p.ControlName = ControlName;
    p.Value = Value;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlInt", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlOffset(void* self, FName ControlName, FTransform OffsetTransform, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetControlOffset p{};
    p.ControlName = ControlName;
    p.OffsetTransform = OffsetTransform;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlOffset", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlPosition(void* self, FName ControlName, FVector Value, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetControlPosition p{};
    p.ControlName = ControlName;
    p.Value = Value;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlPosition", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlRotator(void* self, FName ControlName, FRotator Value, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetControlRotator p{};
    p.ControlName = ControlName;
    p.Value = Value;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlRotator", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlScale(void* self, FName ControlName, FVector Value, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetControlScale p{};
    p.ControlName = ControlName;
    p.Value = Value;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlScale", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlTransform(void* self, FName ControlName, FTransform Value, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetControlTransform p{};
    p.ControlName = ControlName;
    p.Value = Value;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetControlVector2D(void* self, FName ControlName, FVector2D Value) {
    Params::ControlRigComponent_SetControlVector2D p{};
    p.ControlName = ControlName;
    p.Value = Value;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetControlVector2D", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetInitialBoneTransform(void* self, FName BoneName, FTransform InitialTransform, EControlRigComponentSpace Space, bool bPropagateToChildren) {
    Params::ControlRigComponent_SetInitialBoneTransform p{};
    p.BoneName = BoneName;
    p.InitialTransform = InitialTransform;
    p.Space = Space;
    p.bPropagateToChildren = bPropagateToChildren;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetInitialBoneTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetInitialSpaceTransform(void* self, FName SpaceName, FTransform InitialTransform, EControlRigComponentSpace Space) {
    Params::ControlRigComponent_SetInitialSpaceTransform p{};
    p.SpaceName = SpaceName;
    p.InitialTransform = InitialTransform;
    p.Space = Space;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetInitialSpaceTransform", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_SetMappedElements(void* self, TArray<FControlRigComponentMappedElement> NewMappedElements) {
    Params::ControlRigComponent_SetMappedElements p{};
    p.NewMappedElements = NewMappedElements;
    if (!Runtime::Exec(self, "ControlRigComponent", "SetMappedElements", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_Update(void* self, float DeltaTime) {
    Params::ControlRigComponent_Update p{};
    p.DeltaTime = DeltaTime;
    if (!Runtime::Exec(self, "ControlRigComponent", "Update", &p, (unsigned)sizeof(p))) return;
}

FTransform Call_ControlRigGizmoActor_GetGlobalTransform(void* self) {
    Params::ControlRigGizmoActor_GetGlobalTransform p{};
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "GetGlobalTransform", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_ControlRigGizmoActor_IsEnabled(void* self) {
    Params::ControlRigGizmoActor_IsEnabled p{};
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "IsEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ControlRigGizmoActor_IsHovered(void* self) {
    Params::ControlRigGizmoActor_IsHovered p{};
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "IsHovered", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_ControlRigGizmoActor_IsSelectedInEditor(void* self) {
    Params::ControlRigGizmoActor_IsSelectedInEditor p{};
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "IsSelectedInEditor", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_ControlRigGizmoActor_OnEnabledChanged(void* self, bool bIsEnabled) {
    Params::ControlRigGizmoActor_OnEnabledChanged p{};
    p.bIsEnabled = bIsEnabled;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "OnEnabledChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_OnHoveredChanged(void* self, bool bIsSelected) {
    Params::ControlRigGizmoActor_OnHoveredChanged p{};
    p.bIsSelected = bIsSelected;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "OnHoveredChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_OnManipulatingChanged(void* self, bool bIsManipulating) {
    Params::ControlRigGizmoActor_OnManipulatingChanged p{};
    p.bIsManipulating = bIsManipulating;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "OnManipulatingChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_OnSelectionChanged(void* self, bool bIsSelected) {
    Params::ControlRigGizmoActor_OnSelectionChanged p{};
    p.bIsSelected = bIsSelected;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "OnSelectionChanged", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_OnTransformChanged(void* self, FTransform& NewTransform) {
    Params::ControlRigGizmoActor_OnTransformChanged p{};
    p.NewTransform = NewTransform;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "OnTransformChanged", &p, (unsigned)sizeof(p))) return;
    NewTransform = p.NewTransform;
}

void Call_ControlRigGizmoActor_SetEnabled(void* self, bool bInEnabled) {
    Params::ControlRigGizmoActor_SetEnabled p{};
    p.bInEnabled = bInEnabled;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "SetEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_SetGlobalTransform(void* self, FTransform& InTransform) {
    Params::ControlRigGizmoActor_SetGlobalTransform p{};
    p.InTransform = InTransform;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "SetGlobalTransform", &p, (unsigned)sizeof(p))) return;
    InTransform = p.InTransform;
}

void Call_ControlRigGizmoActor_SetHovered(void* self, bool bInHovered) {
    Params::ControlRigGizmoActor_SetHovered p{};
    p.bInHovered = bInHovered;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "SetHovered", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_SetSelectable(void* self, bool bInSelectable) {
    Params::ControlRigGizmoActor_SetSelectable p{};
    p.bInSelectable = bInSelectable;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "SetSelectable", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigGizmoActor_SetSelected(void* self, bool bInSelected) {
    Params::ControlRigGizmoActor_SetSelected p{};
    p.bInSelected = bInSelected;
    if (!Runtime::Exec(self, "ControlRigGizmoActor", "SetSelected", &p, (unsigned)sizeof(p))) return;
}

void Call_ControlRigComponent_ClearMappedElements(void* self) {
    Runtime::Exec(self, "ControlRigComponent", "ClearMappedElements", nullptr, 0);
}

void Call_ControlRigComponent_Initialize(void* self) {
    Runtime::Exec(self, "ControlRigComponent", "Initialize", nullptr, 0);
}

void Call_ControlRigControlActor_Clear(void* self) {
    Runtime::Exec(self, "ControlRigControlActor", "Clear", nullptr, 0);
}

void Call_ControlRigControlActor_Refresh(void* self) {
    Runtime::Exec(self, "ControlRigControlActor", "Refresh", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
