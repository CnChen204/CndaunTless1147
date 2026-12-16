// Dauntless 1.14.7 — package GameplayTasks 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GameplayTasks_functions.hpp"

namespace CndaunTless {
namespace Call {

struct GameplayTask_ClaimResource* Call_GameplayTask_ClaimResource_ClaimResource(void* self, TScriptInterface<IInterface> InTaskOwner, struct UClass* ResourceClass, uint8_t Priority, FName TaskInstanceName) {
    Params::GameplayTask_ClaimResource_ClaimResource p{};
    p.InTaskOwner = InTaskOwner;
    p.ResourceClass = ResourceClass;
    p.Priority = Priority;
    p.TaskInstanceName = TaskInstanceName;
    if (!Runtime::Exec(self, "GameplayTask_ClaimResource", "ClaimResource", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct GameplayTask_ClaimResource* Call_GameplayTask_ClaimResource_ClaimResources(void* self, TScriptInterface<IInterface> InTaskOwner, TArray<UClass*> ResourceClasses, uint8_t Priority, FName TaskInstanceName) {
    Params::GameplayTask_ClaimResource_ClaimResources p{};
    p.InTaskOwner = InTaskOwner;
    p.ResourceClasses = ResourceClasses;
    p.Priority = Priority;
    p.TaskInstanceName = TaskInstanceName;
    if (!Runtime::Exec(self, "GameplayTask_ClaimResource", "ClaimResources", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_GameplayTask_SpawnActor_BeginSpawningActor(void* self, struct Object* WorldContextObject, struct Actor*& SpawnedActor) {
    Params::GameplayTask_SpawnActor_BeginSpawningActor p{};
    p.WorldContextObject = WorldContextObject;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "GameplayTask_SpawnActor", "BeginSpawningActor", &p, (unsigned)sizeof(p))) return false;
    SpawnedActor = p.SpawnedActor;
    return p.ReturnValue;
}

void Call_GameplayTask_SpawnActor_FinishSpawningActor(void* self, struct Object* WorldContextObject, struct Actor* SpawnedActor) {
    Params::GameplayTask_SpawnActor_FinishSpawningActor p{};
    p.WorldContextObject = WorldContextObject;
    p.SpawnedActor = SpawnedActor;
    if (!Runtime::Exec(self, "GameplayTask_SpawnActor", "FinishSpawningActor", &p, (unsigned)sizeof(p))) return;
}

struct GameplayTask_SpawnActor* Call_GameplayTask_SpawnActor_SpawnActor(void* self, TScriptInterface<IInterface> TaskOwner, FVector SpawnLocation, FRotator SpawnRotation, struct UClass* Class, bool bSpawnOnlyOnAuthority) {
    Params::GameplayTask_SpawnActor_SpawnActor p{};
    p.TaskOwner = TaskOwner;
    p.SpawnLocation = SpawnLocation;
    p.SpawnRotation = SpawnRotation;
    p.Class = Class;
    p.bSpawnOnlyOnAuthority = bSpawnOnlyOnAuthority;
    if (!Runtime::Exec(self, "GameplayTask_SpawnActor", "SpawnActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct GameplayTask_WaitDelay* Call_GameplayTask_WaitDelay_TaskWaitDelay(void* self, TScriptInterface<IInterface> TaskOwner, float Time, uint8_t Priority) {
    Params::GameplayTask_WaitDelay_TaskWaitDelay p{};
    p.TaskOwner = TaskOwner;
    p.Time = Time;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "GameplayTask_WaitDelay", "TaskWaitDelay", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

EGameplayTaskRunResult Call_GameplayTasksComponent_K2_RunGameplayTask(void* self, TScriptInterface<IInterface> TaskOwner, struct GameplayTask* Task, uint8_t Priority, TArray<UClass*> AdditionalRequiredResources, TArray<UClass*> AdditionalClaimedResources) {
    Params::GameplayTasksComponent_K2_RunGameplayTask p{};
    p.TaskOwner = TaskOwner;
    p.Task = Task;
    p.Priority = Priority;
    p.AdditionalRequiredResources = AdditionalRequiredResources;
    p.AdditionalClaimedResources = AdditionalClaimedResources;
    if (!Runtime::Exec(self, "GameplayTasksComponent", "K2_RunGameplayTask", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_GameplayTask_EndTask(void* self) {
    Runtime::Exec(self, "GameplayTask", "EndTask", nullptr, 0);
}

void Call_GameplayTask_ReadyForActivation(void* self) {
    Runtime::Exec(self, "GameplayTask", "ReadyForActivation", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
