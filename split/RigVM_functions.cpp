// Dauntless 1.14.7 — package RigVM 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "RigVM_functions.hpp"

namespace CndaunTless {
namespace Call {

int32 Call_RigVM_AddRigVMFunction(void* self, struct ScriptStruct* InRigVMStruct, FName& InMethodName) {
    Params::RigVM_AddRigVMFunction p{};
    p.InRigVMStruct = InRigVMStruct;
    p.InMethodName = InMethodName;
    if (!Runtime::Exec(self, "RigVM", "AddRigVMFunction", &p, (unsigned)sizeof(p))) return {};
    InMethodName = p.InMethodName;
    return p.ReturnValue;
}

bool Call_RigVM_Execute(void* self, FName& InEntryName) {
    Params::RigVM_Execute p{};
    p.InEntryName = InEntryName;
    if (!Runtime::Exec(self, "RigVM", "Execute", &p, (unsigned)sizeof(p))) return false;
    InEntryName = p.InEntryName;
    return p.ReturnValue;
}

int32 Call_RigVM_GetParameterArraySize(void* self, FName& InParameterName) {
    Params::RigVM_GetParameterArraySize p{};
    p.InParameterName = InParameterName;
    if (!Runtime::Exec(self, "RigVM", "GetParameterArraySize", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

bool Call_RigVM_GetParameterValueBool(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueBool p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueBool", &p, (unsigned)sizeof(p))) return false;
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

float Call_RigVM_GetParameterValueFloat(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueFloat p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueFloat", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

int32 Call_RigVM_GetParameterValueInt(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueInt p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueInt", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FName Call_RigVM_GetParameterValueName(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueName p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueName", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FQuat Call_RigVM_GetParameterValueQuat(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueQuat p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueQuat", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FString Call_RigVM_GetParameterValueString(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueString p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueString", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FTransform Call_RigVM_GetParameterValueTransform(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueTransform p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueTransform", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FVector Call_RigVM_GetParameterValueVector(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueVector p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueVector", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FVector2D Call_RigVM_GetParameterValueVector2D(void* self, FName& InParameterName, int32 InArrayIndex) {
    Params::RigVM_GetParameterValueVector2D p{};
    p.InParameterName = InParameterName;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "GetParameterValueVector2D", &p, (unsigned)sizeof(p))) return {};
    InParameterName = p.InParameterName;
    return p.ReturnValue;
}

FString Call_RigVM_GetRigVMFunctionName(void* self, int32 InFunctionIndex) {
    Params::RigVM_GetRigVMFunctionName p{};
    p.InFunctionIndex = InFunctionIndex;
    if (!Runtime::Exec(self, "RigVM", "GetRigVMFunctionName", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_RigVM_SetParameterValueBool(void* self, FName& InParameterName, bool InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueBool p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueBool", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
}

void Call_RigVM_SetParameterValueFloat(void* self, FName& InParameterName, float InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueFloat p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueFloat", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
}

void Call_RigVM_SetParameterValueInt(void* self, FName& InParameterName, int32 InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueInt p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueInt", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
}

void Call_RigVM_SetParameterValueName(void* self, FName& InParameterName, FName& InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueName p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueName", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
    InValue = p.InValue;
}

void Call_RigVM_SetParameterValueQuat(void* self, FName& InParameterName, FQuat& InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueQuat p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueQuat", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
    InValue = p.InValue;
}

void Call_RigVM_SetParameterValueString(void* self, FName& InParameterName, FString InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueString p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueString", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
}

void Call_RigVM_SetParameterValueTransform(void* self, FName& InParameterName, FTransform& InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueTransform p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueTransform", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
    InValue = p.InValue;
}

void Call_RigVM_SetParameterValueVector(void* self, FName& InParameterName, FVector& InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueVector p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueVector", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
    InValue = p.InValue;
}

void Call_RigVM_SetParameterValueVector2D(void* self, FName& InParameterName, FVector2D& InValue, int32 InArrayIndex) {
    Params::RigVM_SetParameterValueVector2D p{};
    p.InParameterName = InParameterName;
    p.InValue = InValue;
    p.InArrayIndex = InArrayIndex;
    if (!Runtime::Exec(self, "RigVM", "SetParameterValueVector2D", &p, (unsigned)sizeof(p))) return;
    InParameterName = p.InParameterName;
    InValue = p.InValue;
}

} // namespace Call
} // namespace CndaunTless
