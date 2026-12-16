// Dauntless 1.14.7 — package AIModule 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "AIModule_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_AIAsyncTaskBlueprintProxy_OnMoveCompleted(void* self, FAIRequestID RequestID, TEnumAsByte<EPathFollowingResult> MovementResult) {
    Params::AIAsyncTaskBlueprintProxy_OnMoveCompleted p{};
    p.RequestID = RequestID;
    p.MovementResult = MovementResult;
    if (!Runtime::Exec(self, "AIAsyncTaskBlueprintProxy", "OnMoveCompleted", &p, (unsigned)sizeof(p))) return;
}

struct AIAsyncTaskBlueprintProxy* Call_AIBlueprintHelperLibrary_CreateMoveToProxyObject(void* self, struct Object* WorldContextObject, struct Pawn* Pawn, FVector Destination, struct Actor* TargetActor, float AcceptanceRadius, bool bStopOnOverlap) {
    Params::AIBlueprintHelperLibrary_CreateMoveToProxyObject p{};
    p.WorldContextObject = WorldContextObject;
    p.Pawn_ = Pawn;
    p.Destination = Destination;
    p.TargetActor = TargetActor;
    p.AcceptanceRadius = AcceptanceRadius;
    p.bStopOnOverlap = bStopOnOverlap;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "CreateMoveToProxyObject", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AIController* Call_AIBlueprintHelperLibrary_GetAIController(void* self, struct Actor* ControlledActor) {
    Params::AIBlueprintHelperLibrary_GetAIController p{};
    p.ControlledActor = ControlledActor;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetAIController", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct BlackboardComponent* Call_AIBlueprintHelperLibrary_GetBlackboard(void* self, struct Actor* Target) {
    Params::AIBlueprintHelperLibrary_GetBlackboard p{};
    p.Target = Target;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetBlackboard", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct NavigationPath* Call_AIBlueprintHelperLibrary_GetCurrentPath(void* self, struct Controller* Controller) {
    Params::AIBlueprintHelperLibrary_GetCurrentPath p{};
    p.Controller_ = Controller;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetCurrentPath", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

int32 Call_AIBlueprintHelperLibrary_GetCurrentPathIndex(void* self, struct Controller* Controller) {
    Params::AIBlueprintHelperLibrary_GetCurrentPathIndex p{};
    p.Controller_ = Controller;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetCurrentPathIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_AIBlueprintHelperLibrary_GetCurrentPathPoints(void* self, struct Controller* Controller) {
    Params::AIBlueprintHelperLibrary_GetCurrentPathPoints p{};
    p.Controller_ = Controller;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetCurrentPathPoints", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

int32 Call_AIBlueprintHelperLibrary_GetNextNavLinkIndex(void* self, struct Controller* Controller) {
    Params::AIBlueprintHelperLibrary_GetNextNavLinkIndex p{};
    p.Controller_ = Controller;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "GetNextNavLinkIndex", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_AIBlueprintHelperLibrary_IsValidAIDirection(void* self, FVector DirectionVector) {
    Params::AIBlueprintHelperLibrary_IsValidAIDirection p{};
    p.DirectionVector = DirectionVector;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "IsValidAIDirection", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AIBlueprintHelperLibrary_IsValidAILocation(void* self, FVector Location) {
    Params::AIBlueprintHelperLibrary_IsValidAILocation p{};
    p.Location = Location;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "IsValidAILocation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_AIBlueprintHelperLibrary_IsValidAIRotation(void* self, FRotator Rotation) {
    Params::AIBlueprintHelperLibrary_IsValidAIRotation p{};
    p.Rotation = Rotation;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "IsValidAIRotation", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AIBlueprintHelperLibrary_LockAIResourcesWithAnimation(void* self, struct AnimInstance* AnimInstance, bool bLockMovement, bool LockAILogic) {
    Params::AIBlueprintHelperLibrary_LockAIResourcesWithAnimation p{};
    p.AnimInstance_ = AnimInstance;
    p.bLockMovement = bLockMovement;
    p.LockAILogic = LockAILogic;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "LockAIResourcesWithAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_AIBlueprintHelperLibrary_SendAIMessage(void* self, struct Pawn* Target, FName Message, struct Object* MessageSource, bool bSuccess) {
    Params::AIBlueprintHelperLibrary_SendAIMessage p{};
    p.Target = Target;
    p.Message = Message;
    p.MessageSource = MessageSource;
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "SendAIMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_AIBlueprintHelperLibrary_SimpleMoveToActor(void* self, struct Controller* Controller, struct Actor* Goal) {
    Params::AIBlueprintHelperLibrary_SimpleMoveToActor p{};
    p.Controller_ = Controller;
    p.Goal = Goal;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "SimpleMoveToActor", &p, (unsigned)sizeof(p))) return;
}

void Call_AIBlueprintHelperLibrary_SimpleMoveToLocation(void* self, struct Controller* Controller, FVector& Goal) {
    Params::AIBlueprintHelperLibrary_SimpleMoveToLocation p{};
    p.Controller_ = Controller;
    p.Goal = Goal;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "SimpleMoveToLocation", &p, (unsigned)sizeof(p))) return;
    Goal = p.Goal;
}

struct Pawn* Call_AIBlueprintHelperLibrary_SpawnAIFromClass(void* self, struct Object* WorldContextObject, struct UClass* PawnClass, struct BehaviorTree* BehaviorTree, FVector Location, FRotator Rotation, bool bNoCollisionFail, struct Actor* Owner) {
    Params::AIBlueprintHelperLibrary_SpawnAIFromClass p{};
    p.WorldContextObject = WorldContextObject;
    p.PawnClass = PawnClass;
    p.BehaviorTree_ = BehaviorTree;
    p.Location = Location;
    p.Rotation = Rotation;
    p.bNoCollisionFail = bNoCollisionFail;
    p.Owner = Owner;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "SpawnAIFromClass", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_AIBlueprintHelperLibrary_UnlockAIResourcesWithAnimation(void* self, struct AnimInstance* AnimInstance, bool bUnlockMovement, bool UnlockAILogic) {
    Params::AIBlueprintHelperLibrary_UnlockAIResourcesWithAnimation p{};
    p.AnimInstance_ = AnimInstance;
    p.bUnlockMovement = bUnlockMovement;
    p.UnlockAILogic = UnlockAILogic;
    if (!Runtime::Exec(self, "AIBlueprintHelperLibrary", "UnlockAIResourcesWithAnimation", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_ClaimTaskResource(void* self, struct UClass* ResourceClass) {
    Params::AIController_ClaimTaskResource p{};
    p.ResourceClass = ResourceClass;
    if (!Runtime::Exec(self, "AIController", "ClaimTaskResource", &p, (unsigned)sizeof(p))) return;
}

struct AIPerceptionComponent* Call_AIController_GetAIPerceptionComponent(void* self) {
    Params::AIController_GetAIPerceptionComponent p{};
    if (!Runtime::Exec(self, "AIController", "GetAIPerceptionComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_AIController_GetFocalPoint(void* self) {
    Params::AIController_GetFocalPoint p{};
    if (!Runtime::Exec(self, "AIController", "GetFocalPoint", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_AIController_GetFocalPointOnActor(void* self, struct Actor* Actor) {
    Params::AIController_GetFocalPointOnActor p{};
    p.Actor_ = Actor;
    if (!Runtime::Exec(self, "AIController", "GetFocalPointOnActor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct Actor* Call_AIController_GetFocusActor(void* self) {
    Params::AIController_GetFocusActor p{};
    if (!Runtime::Exec(self, "AIController", "GetFocusActor", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FVector Call_AIController_GetImmediateMoveDestination(void* self) {
    Params::AIController_GetImmediateMoveDestination p{};
    if (!Runtime::Exec(self, "AIController", "GetImmediateMoveDestination", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EPathFollowingStatus> Call_AIController_GetMoveStatus(void* self) {
    Params::AIController_GetMoveStatus p{};
    if (!Runtime::Exec(self, "AIController", "GetMoveStatus", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct PathFollowingComponent* Call_AIController_GetPathFollowingComponent(void* self) {
    Params::AIController_GetPathFollowingComponent p{};
    if (!Runtime::Exec(self, "AIController", "GetPathFollowingComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_AIController_HasPartialPath(void* self) {
    Params::AIController_HasPartialPath p{};
    if (!Runtime::Exec(self, "AIController", "HasPartialPath", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AIController_K2_SetFocalPoint(void* self, FVector FP) {
    Params::AIController_K2_SetFocalPoint p{};
    p.FP = FP;
    if (!Runtime::Exec(self, "AIController", "K2_SetFocalPoint", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_K2_SetFocus(void* self, struct Actor* NewFocus) {
    Params::AIController_K2_SetFocus p{};
    p.NewFocus = NewFocus;
    if (!Runtime::Exec(self, "AIController", "K2_SetFocus", &p, (unsigned)sizeof(p))) return;
}

TEnumAsByte<EPathFollowingRequestResult> Call_AIController_MoveToActor(void* self, struct Actor* Goal, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bCanStrafe, struct UClass* FilterClass, bool bAllowPartialPath) {
    Params::AIController_MoveToActor p{};
    p.Goal = Goal;
    p.AcceptanceRadius = AcceptanceRadius;
    p.bStopOnOverlap = bStopOnOverlap;
    p.bUsePathfinding = bUsePathfinding;
    p.bCanStrafe = bCanStrafe;
    p.FilterClass = FilterClass;
    p.bAllowPartialPath = bAllowPartialPath;
    if (!Runtime::Exec(self, "AIController", "MoveToActor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EPathFollowingRequestResult> Call_AIController_MoveToLocation(void* self, FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, struct UClass* FilterClass, bool bAllowPartialPath) {
    Params::AIController_MoveToLocation p{};
    p.Dest = Dest;
    p.AcceptanceRadius = AcceptanceRadius;
    p.bStopOnOverlap = bStopOnOverlap;
    p.bUsePathfinding = bUsePathfinding;
    p.bProjectDestinationToNavigation = bProjectDestinationToNavigation;
    p.bCanStrafe = bCanStrafe;
    p.FilterClass = FilterClass;
    p.bAllowPartialPath = bAllowPartialPath;
    if (!Runtime::Exec(self, "AIController", "MoveToLocation", &p, (unsigned)sizeof(p))) return {};
    Dest = p.Dest;
    return p.ReturnValue;
}

void Call_AIController_OnGameplayTaskResourcesClaimed(void* self, FGameplayResourceSet NewlyClaimed, FGameplayResourceSet FreshlyReleased) {
    Params::AIController_OnGameplayTaskResourcesClaimed p{};
    p.NewlyClaimed = NewlyClaimed;
    p.FreshlyReleased = FreshlyReleased;
    if (!Runtime::Exec(self, "AIController", "OnGameplayTaskResourcesClaimed", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_OnUsingBlackBoard(void* self, struct BlackboardComponent* BlackboardComp, struct BlackboardData* BlackboardAsset) {
    Params::AIController_OnUsingBlackBoard p{};
    p.BlackboardComp = BlackboardComp;
    p.BlackboardAsset = BlackboardAsset;
    if (!Runtime::Exec(self, "AIController", "OnUsingBlackBoard", &p, (unsigned)sizeof(p))) return;
}

bool Call_AIController_RunBehaviorTree(void* self, struct BehaviorTree* BTAsset) {
    Params::AIController_RunBehaviorTree p{};
    p.BTAsset = BTAsset;
    if (!Runtime::Exec(self, "AIController", "RunBehaviorTree", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AIController_SetMoveBlockDetection(void* self, bool bEnable) {
    Params::AIController_SetMoveBlockDetection p{};
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "AIController", "SetMoveBlockDetection", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_SetPathFollowingComponent(void* self, struct PathFollowingComponent* NewPFComponent) {
    Params::AIController_SetPathFollowingComponent p{};
    p.NewPFComponent = NewPFComponent;
    if (!Runtime::Exec(self, "AIController", "SetPathFollowingComponent", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_UnclaimTaskResource(void* self, struct UClass* ResourceClass) {
    Params::AIController_UnclaimTaskResource p{};
    p.ResourceClass = ResourceClass;
    if (!Runtime::Exec(self, "AIController", "UnclaimTaskResource", &p, (unsigned)sizeof(p))) return;
}

bool Call_AIController_UseBlackboard(void* self, struct BlackboardData* BlackboardAsset, struct BlackboardComponent*& BlackboardComponent) {
    Params::AIController_UseBlackboard p{};
    p.BlackboardAsset = BlackboardAsset;
    p.BlackboardComponent_ = BlackboardComponent;
    if (!Runtime::Exec(self, "AIController", "UseBlackboard", &p, (unsigned)sizeof(p))) return false;
    BlackboardComponent = p.BlackboardComponent_;
    return p.ReturnValue;
}

bool Call_AIPerceptionComponent_GetActorsPerception(void* self, struct Actor* Actor, FActorPerceptionBlueprintInfo& Info) {
    Params::AIPerceptionComponent_GetActorsPerception p{};
    p.Actor_ = Actor;
    p.Info = Info;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetActorsPerception", &p, (unsigned)sizeof(p))) return false;
    Info = p.Info;
    return p.ReturnValue;
}

void Call_AIPerceptionComponent_GetCurrentlyPerceivedActors(void* self, struct UClass* SenseToUse, TArray<Actor*>& OutActors) {
    Params::AIPerceptionComponent_GetCurrentlyPerceivedActors p{};
    p.SenseToUse = SenseToUse;
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetCurrentlyPerceivedActors", &p, (unsigned)sizeof(p))) return;
    OutActors = p.OutActors;
}

void Call_AIPerceptionComponent_GetKnownPerceivedActors(void* self, struct UClass* SenseToUse, TArray<Actor*>& OutActors) {
    Params::AIPerceptionComponent_GetKnownPerceivedActors p{};
    p.SenseToUse = SenseToUse;
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetKnownPerceivedActors", &p, (unsigned)sizeof(p))) return;
    OutActors = p.OutActors;
}

void Call_AIPerceptionComponent_GetPerceivedActors(void* self, struct UClass* SenseToUse, TArray<Actor*>& OutActors) {
    Params::AIPerceptionComponent_GetPerceivedActors p{};
    p.SenseToUse = SenseToUse;
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetPerceivedActors", &p, (unsigned)sizeof(p))) return;
    OutActors = p.OutActors;
}

void Call_AIPerceptionComponent_GetPerceivedHostileActors(void* self, TArray<Actor*>& OutActors) {
    Params::AIPerceptionComponent_GetPerceivedHostileActors p{};
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetPerceivedHostileActors", &p, (unsigned)sizeof(p))) return;
    OutActors = p.OutActors;
}

void Call_AIPerceptionComponent_GetPerceivedHostileActorsBySense(void* self, struct UClass* SenseToUse, TArray<Actor*>& OutActors) {
    Params::AIPerceptionComponent_GetPerceivedHostileActorsBySense p{};
    p.SenseToUse = SenseToUse;
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "GetPerceivedHostileActorsBySense", &p, (unsigned)sizeof(p))) return;
    OutActors = p.OutActors;
}

void Call_AIPerceptionComponent_OnOwnerEndPlay(void* self, struct Actor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::AIPerceptionComponent_OnOwnerEndPlay p{};
    p.Actor_ = Actor;
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "OnOwnerEndPlay", &p, (unsigned)sizeof(p))) return;
}

void Call_AIPerceptionComponent_SetSenseEnabled(void* self, struct UClass* SenseClass, bool bEnable) {
    Params::AIPerceptionComponent_SetSenseEnabled p{};
    p.SenseClass = SenseClass;
    p.bEnable = bEnable;
    if (!Runtime::Exec(self, "AIPerceptionComponent", "SetSenseEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_AIPerceptionStimuliSourceComponent_RegisterForSense(void* self, struct UClass* SenseClass) {
    Params::AIPerceptionStimuliSourceComponent_RegisterForSense p{};
    p.SenseClass = SenseClass;
    if (!Runtime::Exec(self, "AIPerceptionStimuliSourceComponent", "RegisterForSense", &p, (unsigned)sizeof(p))) return;
}

void Call_AIPerceptionStimuliSourceComponent_UnregisterFromSense(void* self, struct UClass* SenseClass) {
    Params::AIPerceptionStimuliSourceComponent_UnregisterFromSense p{};
    p.SenseClass = SenseClass;
    if (!Runtime::Exec(self, "AIPerceptionStimuliSourceComponent", "UnregisterFromSense", &p, (unsigned)sizeof(p))) return;
}

struct UClass* Call_AIPerceptionSystem_GetSenseClassForStimulus(void* self, struct Object* WorldContextObject, FAIStimulus& Stimulus) {
    Params::AIPerceptionSystem_GetSenseClassForStimulus p{};
    p.WorldContextObject = WorldContextObject;
    p.Stimulus = Stimulus;
    if (!Runtime::Exec(self, "AIPerceptionSystem", "GetSenseClassForStimulus", &p, (unsigned)sizeof(p))) return nullptr;
    Stimulus = p.Stimulus;
    return p.ReturnValue;
}

void Call_AIPerceptionSystem_OnPerceptionStimuliSourceEndPlay(void* self, struct Actor* Actor, TEnumAsByte<EEndPlayReason> EndPlayReason) {
    Params::AIPerceptionSystem_OnPerceptionStimuliSourceEndPlay p{};
    p.Actor_ = Actor;
    p.EndPlayReason = EndPlayReason;
    if (!Runtime::Exec(self, "AIPerceptionSystem", "OnPerceptionStimuliSourceEndPlay", &p, (unsigned)sizeof(p))) return;
}

bool Call_AIPerceptionSystem_RegisterPerceptionStimuliSource(void* self, struct Object* WorldContextObject, struct UClass* Sense, struct Actor* Target) {
    Params::AIPerceptionSystem_RegisterPerceptionStimuliSource p{};
    p.WorldContextObject = WorldContextObject;
    p.Sense = Sense;
    p.Target = Target;
    if (!Runtime::Exec(self, "AIPerceptionSystem", "RegisterPerceptionStimuliSource", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_AIPerceptionSystem_ReportEvent(void* self, struct AISenseEvent* PerceptionEvent) {
    Params::AIPerceptionSystem_ReportEvent p{};
    p.PerceptionEvent = PerceptionEvent;
    if (!Runtime::Exec(self, "AIPerceptionSystem", "ReportEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AIPerceptionSystem_ReportPerceptionEvent(void* self, struct Object* WorldContextObject, struct AISenseEvent* PerceptionEvent) {
    Params::AIPerceptionSystem_ReportPerceptionEvent p{};
    p.WorldContextObject = WorldContextObject;
    p.PerceptionEvent = PerceptionEvent;
    if (!Runtime::Exec(self, "AIPerceptionSystem", "ReportPerceptionEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Blueprint_GetAllListenerActors(void* self, TArray<Actor*>& ListenerActors) {
    Params::AISense_Blueprint_GetAllListenerActors p{};
    p.ListenerActors = ListenerActors;
    if (!Runtime::Exec(self, "AISense_Blueprint", "GetAllListenerActors", &p, (unsigned)sizeof(p))) return;
    ListenerActors = p.ListenerActors;
}

void Call_AISense_Blueprint_GetAllListenerComponents(void* self, TArray<AIPerceptionComponent*>& ListenerComponents) {
    Params::AISense_Blueprint_GetAllListenerComponents p{};
    p.ListenerComponents = ListenerComponents;
    if (!Runtime::Exec(self, "AISense_Blueprint", "GetAllListenerComponents", &p, (unsigned)sizeof(p))) return;
    ListenerComponents = p.ListenerComponents;
}

void Call_AISense_Blueprint_K2_OnNewPawn(void* self, struct Pawn* NewPawn) {
    Params::AISense_Blueprint_K2_OnNewPawn p{};
    p.NewPawn = NewPawn;
    if (!Runtime::Exec(self, "AISense_Blueprint", "K2_OnNewPawn", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Blueprint_OnListenerRegistered(void* self, struct Actor* ActorListener, struct AIPerceptionComponent* PerceptionComponent) {
    Params::AISense_Blueprint_OnListenerRegistered p{};
    p.ActorListener = ActorListener;
    p.PerceptionComponent = PerceptionComponent;
    if (!Runtime::Exec(self, "AISense_Blueprint", "OnListenerRegistered", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Blueprint_OnListenerUnregistered(void* self, struct Actor* ActorListener, struct AIPerceptionComponent* PerceptionComponent) {
    Params::AISense_Blueprint_OnListenerUnregistered p{};
    p.ActorListener = ActorListener;
    p.PerceptionComponent = PerceptionComponent;
    if (!Runtime::Exec(self, "AISense_Blueprint", "OnListenerUnregistered", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Blueprint_OnListenerUpdated(void* self, struct Actor* ActorListener, struct AIPerceptionComponent* PerceptionComponent) {
    Params::AISense_Blueprint_OnListenerUpdated p{};
    p.ActorListener = ActorListener;
    p.PerceptionComponent = PerceptionComponent;
    if (!Runtime::Exec(self, "AISense_Blueprint", "OnListenerUpdated", &p, (unsigned)sizeof(p))) return;
}

float Call_AISense_Blueprint_OnUpdate(void* self, TArray<AISenseEvent*>& EventsToProcess) {
    Params::AISense_Blueprint_OnUpdate p{};
    p.EventsToProcess = EventsToProcess;
    if (!Runtime::Exec(self, "AISense_Blueprint", "OnUpdate", &p, (unsigned)sizeof(p))) return {};
    EventsToProcess = p.EventsToProcess;
    return p.ReturnValue;
}

void Call_AISense_Damage_ReportDamageEvent(void* self, struct Object* WorldContextObject, struct Actor* DamagedActor, struct Actor* Instigator, float DamageAmount, FVector EventLocation, FVector HitLocation) {
    Params::AISense_Damage_ReportDamageEvent p{};
    p.WorldContextObject = WorldContextObject;
    p.DamagedActor = DamagedActor;
    p.Instigator = Instigator;
    p.DamageAmount = DamageAmount;
    p.EventLocation = EventLocation;
    p.HitLocation = HitLocation;
    if (!Runtime::Exec(self, "AISense_Damage", "ReportDamageEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Hearing_ReportNoiseEvent(void* self, struct Object* WorldContextObject, FVector NoiseLocation, float Loudness, struct Actor* Instigator, float MaxRange, FName Tag) {
    Params::AISense_Hearing_ReportNoiseEvent p{};
    p.WorldContextObject = WorldContextObject;
    p.NoiseLocation = NoiseLocation;
    p.Loudness = Loudness;
    p.Instigator = Instigator;
    p.MaxRange = MaxRange;
    p.Tag = Tag;
    if (!Runtime::Exec(self, "AISense_Hearing", "ReportNoiseEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Prediction_RequestControllerPredictionEvent(void* self, struct AIController* Requestor, struct Actor* PredictedActor, float PredictionTime) {
    Params::AISense_Prediction_RequestControllerPredictionEvent p{};
    p.Requestor = Requestor;
    p.PredictedActor = PredictedActor;
    p.PredictionTime = PredictionTime;
    if (!Runtime::Exec(self, "AISense_Prediction", "RequestControllerPredictionEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_AISense_Prediction_RequestPawnPredictionEvent(void* self, struct Pawn* Requestor, struct Actor* PredictedActor, float PredictionTime) {
    Params::AISense_Prediction_RequestPawnPredictionEvent p{};
    p.Requestor = Requestor;
    p.PredictedActor = PredictedActor;
    p.PredictionTime = PredictionTime;
    if (!Runtime::Exec(self, "AISense_Prediction", "RequestPawnPredictionEvent", &p, (unsigned)sizeof(p))) return;
}

struct AITask_MoveTo* Call_AITask_MoveTo_AIMoveTo(void* self, struct AIController* Controller, FVector GoalLocation, struct Actor* GoalActor, float AcceptanceRadius, TEnumAsByte<EAIOptionFlag> StopOnOverlap, TEnumAsByte<EAIOptionFlag> AcceptPartialPath, bool bUsePathfinding, bool bLockAILogic, bool bUseContinuosGoalTracking, TEnumAsByte<EAIOptionFlag> ProjectGoalOnNavigation) {
    Params::AITask_MoveTo_AIMoveTo p{};
    p.Controller = Controller;
    p.GoalLocation = GoalLocation;
    p.GoalActor = GoalActor;
    p.AcceptanceRadius = AcceptanceRadius;
    p.StopOnOverlap = StopOnOverlap;
    p.AcceptPartialPath = AcceptPartialPath;
    p.bUsePathfinding = bUsePathfinding;
    p.bLockAILogic = bLockAILogic;
    p.bUseContinuosGoalTracking = bUseContinuosGoalTracking;
    p.ProjectGoalOnNavigation = ProjectGoalOnNavigation;
    if (!Runtime::Exec(self, "AITask_MoveTo", "AIMoveTo", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct AITask_RunEQS* Call_AITask_RunEQS_RunEQS(void* self, struct AIController* Controller, struct EnvQuery* QueryTemplate) {
    Params::AITask_RunEQS_RunEQS p{};
    p.Controller = Controller;
    p.QueryTemplate = QueryTemplate;
    if (!Runtime::Exec(self, "AITask_RunEQS", "RunEQS", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

bool Call_BTDecorator_BlueprintBase_IsDecoratorExecutionActive(void* self) {
    Params::BTDecorator_BlueprintBase_IsDecoratorExecutionActive p{};
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "IsDecoratorExecutionActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BTDecorator_BlueprintBase_IsDecoratorObserverActive(void* self) {
    Params::BTDecorator_BlueprintBase_IsDecoratorObserverActive p{};
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "IsDecoratorObserverActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BTDecorator_BlueprintBase_PerformConditionCheck(void* self, struct Actor* OwnerActor) {
    Params::BTDecorator_BlueprintBase_PerformConditionCheck p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "PerformConditionCheck", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BTDecorator_BlueprintBase_PerformConditionCheckAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDecorator_BlueprintBase_PerformConditionCheckAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "PerformConditionCheckAI", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BTDecorator_BlueprintBase_ReceiveExecutionFinish(void* self, struct Actor* OwnerActor, TEnumAsByte<EBTNodeResult> NodeResult) {
    Params::BTDecorator_BlueprintBase_ReceiveExecutionFinish p{};
    p.OwnerActor = OwnerActor;
    p.NodeResult = NodeResult;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveExecutionFinish", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveExecutionFinishAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, TEnumAsByte<EBTNodeResult> NodeResult) {
    Params::BTDecorator_BlueprintBase_ReceiveExecutionFinishAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.NodeResult = NodeResult;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveExecutionFinishAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveExecutionStart(void* self, struct Actor* OwnerActor) {
    Params::BTDecorator_BlueprintBase_ReceiveExecutionStart p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveExecutionStart", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveExecutionStartAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDecorator_BlueprintBase_ReceiveExecutionStartAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveExecutionStartAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveObserverActivated(void* self, struct Actor* OwnerActor) {
    Params::BTDecorator_BlueprintBase_ReceiveObserverActivated p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveObserverActivated", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveObserverActivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDecorator_BlueprintBase_ReceiveObserverActivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveObserverActivatedAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveObserverDeactivated(void* self, struct Actor* OwnerActor) {
    Params::BTDecorator_BlueprintBase_ReceiveObserverDeactivated p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveObserverDeactivated", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveObserverDeactivatedAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTDecorator_BlueprintBase_ReceiveObserverDeactivatedAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveObserverDeactivatedAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveTick(void* self, struct Actor* OwnerActor, float DeltaSeconds) {
    Params::BTDecorator_BlueprintBase_ReceiveTick p{};
    p.OwnerActor = OwnerActor;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_BTDecorator_BlueprintBase_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTDecorator_BlueprintBase_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTDecorator_BlueprintBase", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTFunctionLibrary_ClearBlackboardValue(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_ClearBlackboardValue p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "ClearBlackboardValue", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_ClearBlackboardValueAsVector(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_ClearBlackboardValueAsVector p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "ClearBlackboardValueAsVector", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

struct Actor* Call_BTFunctionLibrary_GetBlackboardValueAsActor(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsActor p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsActor", &p, (unsigned)sizeof(p))) return nullptr;
    Key = p.Key;
    return p.ReturnValue;
}

bool Call_BTFunctionLibrary_GetBlackboardValueAsBool(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsBool p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsBool", &p, (unsigned)sizeof(p))) return false;
    Key = p.Key;
    return p.ReturnValue;
}

struct UClass* Call_BTFunctionLibrary_GetBlackboardValueAsClass(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsClass p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsClass", &p, (unsigned)sizeof(p))) return nullptr;
    Key = p.Key;
    return p.ReturnValue;
}

uint8_t Call_BTFunctionLibrary_GetBlackboardValueAsEnum(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsEnum p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsEnum", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

float Call_BTFunctionLibrary_GetBlackboardValueAsFloat(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsFloat p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsFloat", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

int32 Call_BTFunctionLibrary_GetBlackboardValueAsInt(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsInt p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsInt", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

FName Call_BTFunctionLibrary_GetBlackboardValueAsName(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsName p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsName", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

struct Object* Call_BTFunctionLibrary_GetBlackboardValueAsObject(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsObject p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsObject", &p, (unsigned)sizeof(p))) return nullptr;
    Key = p.Key;
    return p.ReturnValue;
}

FRotator Call_BTFunctionLibrary_GetBlackboardValueAsRotator(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsRotator p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsRotator", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

FString Call_BTFunctionLibrary_GetBlackboardValueAsString(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsString p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsString", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

FVector Call_BTFunctionLibrary_GetBlackboardValueAsVector(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key) {
    Params::BTFunctionLibrary_GetBlackboardValueAsVector p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetBlackboardValueAsVector", &p, (unsigned)sizeof(p))) return {};
    Key = p.Key;
    return p.ReturnValue;
}

struct BehaviorTreeComponent* Call_BTFunctionLibrary_GetOwnerComponent(void* self, struct BTNode* NodeOwner) {
    Params::BTFunctionLibrary_GetOwnerComponent p{};
    p.NodeOwner = NodeOwner;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetOwnerComponent", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

struct BlackboardComponent* Call_BTFunctionLibrary_GetOwnersBlackboard(void* self, struct BTNode* NodeOwner) {
    Params::BTFunctionLibrary_GetOwnersBlackboard p{};
    p.NodeOwner = NodeOwner;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "GetOwnersBlackboard", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsBool(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, bool Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsBool p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsBool", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsClass(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, struct UClass* Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsClass p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsClass", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsEnum(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, uint8_t Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsEnum p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsEnum", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsFloat(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, float Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsFloat p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsFloat", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsInt(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, int32 Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsInt p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsInt", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsName(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, FName Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsName p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsName", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsObject(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, struct Object* Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsObject p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsObject", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsRotator(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, FRotator Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsRotator p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsRotator", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsString(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, FString Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsString p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsString", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_SetBlackboardValueAsVector(void* self, struct BTNode* NodeOwner, FBlackboardKeySelector& Key, FVector Value) {
    Params::BTFunctionLibrary_SetBlackboardValueAsVector p{};
    p.NodeOwner = NodeOwner;
    p.Key = Key;
    p.Value = Value;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "SetBlackboardValueAsVector", &p, (unsigned)sizeof(p))) return;
    Key = p.Key;
}

void Call_BTFunctionLibrary_StartUsingExternalEvent(void* self, struct BTNode* NodeOwner, struct Actor* OwningActor) {
    Params::BTFunctionLibrary_StartUsingExternalEvent p{};
    p.NodeOwner = NodeOwner;
    p.OwningActor = OwningActor;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "StartUsingExternalEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_BTFunctionLibrary_StopUsingExternalEvent(void* self, struct BTNode* NodeOwner) {
    Params::BTFunctionLibrary_StopUsingExternalEvent p{};
    p.NodeOwner = NodeOwner;
    if (!Runtime::Exec(self, "BTFunctionLibrary", "StopUsingExternalEvent", &p, (unsigned)sizeof(p))) return;
}

bool Call_BTService_BlueprintBase_IsServiceActive(void* self) {
    Params::BTService_BlueprintBase_IsServiceActive p{};
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "IsServiceActive", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BTService_BlueprintBase_ReceiveActivation(void* self, struct Actor* OwnerActor) {
    Params::BTService_BlueprintBase_ReceiveActivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveActivation", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveActivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTService_BlueprintBase_ReceiveActivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveActivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveDeactivation(void* self, struct Actor* OwnerActor) {
    Params::BTService_BlueprintBase_ReceiveDeactivation p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveDeactivation", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveDeactivationAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTService_BlueprintBase_ReceiveDeactivationAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveDeactivationAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveSearchStart(void* self, struct Actor* OwnerActor) {
    Params::BTService_BlueprintBase_ReceiveSearchStart p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveSearchStart", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveSearchStartAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTService_BlueprintBase_ReceiveSearchStartAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveSearchStartAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveTick(void* self, struct Actor* OwnerActor, float DeltaSeconds) {
    Params::BTService_BlueprintBase_ReceiveTick p{};
    p.OwnerActor = OwnerActor;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_BTService_BlueprintBase_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTService_BlueprintBase_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTService_BlueprintBase", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_FinishExecute(void* self, bool bSuccess) {
    Params::BTTask_BlueprintBase_FinishExecute p{};
    p.bSuccess = bSuccess;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "FinishExecute", &p, (unsigned)sizeof(p))) return;
}

bool Call_BTTask_BlueprintBase_IsTaskAborting(void* self) {
    Params::BTTask_BlueprintBase_IsTaskAborting p{};
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "IsTaskAborting", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BTTask_BlueprintBase_IsTaskExecuting(void* self) {
    Params::BTTask_BlueprintBase_IsTaskExecuting p{};
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "IsTaskExecuting", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BTTask_BlueprintBase_ReceiveAbort(void* self, struct Actor* OwnerActor) {
    Params::BTTask_BlueprintBase_ReceiveAbort p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveAbort", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_ReceiveAbortAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_BlueprintBase_ReceiveAbortAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveAbortAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_ReceiveExecute(void* self, struct Actor* OwnerActor) {
    Params::BTTask_BlueprintBase_ReceiveExecute p{};
    p.OwnerActor = OwnerActor;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveExecute", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_ReceiveExecuteAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn) {
    Params::BTTask_BlueprintBase_ReceiveExecuteAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveExecuteAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_ReceiveTick(void* self, struct Actor* OwnerActor, float DeltaSeconds) {
    Params::BTTask_BlueprintBase_ReceiveTick p{};
    p.OwnerActor = OwnerActor;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveTick", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_ReceiveTickAI(void* self, struct AIController* OwnerController, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::BTTask_BlueprintBase_ReceiveTickAI p{};
    p.OwnerController = OwnerController;
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "ReceiveTickAI", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_SetFinishOnMessage(void* self, FName MessageName) {
    Params::BTTask_BlueprintBase_SetFinishOnMessage p{};
    p.MessageName = MessageName;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "SetFinishOnMessage", &p, (unsigned)sizeof(p))) return;
}

void Call_BTTask_BlueprintBase_SetFinishOnMessageWithId(void* self, FName MessageName, int32 RequestID) {
    Params::BTTask_BlueprintBase_SetFinishOnMessageWithId p{};
    p.MessageName = MessageName;
    p.RequestID = RequestID;
    if (!Runtime::Exec(self, "BTTask_BlueprintBase", "SetFinishOnMessageWithId", &p, (unsigned)sizeof(p))) return;
}

void Call_BehaviorTreeComponent_AddCooldownTagDuration(void* self, FGameplayTag CooldownTag, float CooldownDuration, bool bAddToExistingDuration) {
    Params::BehaviorTreeComponent_AddCooldownTagDuration p{};
    p.CooldownTag = CooldownTag;
    p.CooldownDuration = CooldownDuration;
    p.bAddToExistingDuration = bAddToExistingDuration;
    if (!Runtime::Exec(self, "BehaviorTreeComponent", "AddCooldownTagDuration", &p, (unsigned)sizeof(p))) return;
}

float Call_BehaviorTreeComponent_GetTagCooldownEndTime(void* self, FGameplayTag CooldownTag) {
    Params::BehaviorTreeComponent_GetTagCooldownEndTime p{};
    p.CooldownTag = CooldownTag;
    if (!Runtime::Exec(self, "BehaviorTreeComponent", "GetTagCooldownEndTime", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_BehaviorTreeComponent_SetDynamicSubtree(void* self, FGameplayTag InjectTag, struct BehaviorTree* BehaviorAsset) {
    Params::BehaviorTreeComponent_SetDynamicSubtree p{};
    p.InjectTag = InjectTag;
    p.BehaviorAsset = BehaviorAsset;
    if (!Runtime::Exec(self, "BehaviorTreeComponent", "SetDynamicSubtree", &p, (unsigned)sizeof(p))) return;
}

struct BlackboardData* Call_BlackboardAssetProvider_GetBlackboardAsset(void* self) {
    Params::BlackboardAssetProvider_GetBlackboardAsset p{};
    if (!Runtime::Exec(self, "BlackboardAssetProvider", "GetBlackboardAsset", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_BlackboardComponent_ClearValue(void* self, FName& KeyName) {
    Params::BlackboardComponent_ClearValue p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "ClearValue", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

bool Call_BlackboardComponent_GetLocationFromEntry(void* self, FName& KeyName, FVector& ResultLocation) {
    Params::BlackboardComponent_GetLocationFromEntry p{};
    p.KeyName = KeyName;
    p.ResultLocation = ResultLocation;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetLocationFromEntry", &p, (unsigned)sizeof(p))) return false;
    KeyName = p.KeyName;
    ResultLocation = p.ResultLocation;
    return p.ReturnValue;
}

bool Call_BlackboardComponent_GetRotationFromEntry(void* self, FName& KeyName, FRotator& ResultRotation) {
    Params::BlackboardComponent_GetRotationFromEntry p{};
    p.KeyName = KeyName;
    p.ResultRotation = ResultRotation;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetRotationFromEntry", &p, (unsigned)sizeof(p))) return false;
    KeyName = p.KeyName;
    ResultRotation = p.ResultRotation;
    return p.ReturnValue;
}

bool Call_BlackboardComponent_GetValueAsBool(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsBool p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsBool", &p, (unsigned)sizeof(p))) return false;
    KeyName = p.KeyName;
    return p.ReturnValue;
}

struct UClass* Call_BlackboardComponent_GetValueAsClass(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsClass p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsClass", &p, (unsigned)sizeof(p))) return nullptr;
    KeyName = p.KeyName;
    return p.ReturnValue;
}

uint8_t Call_BlackboardComponent_GetValueAsEnum(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsEnum p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsEnum", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

float Call_BlackboardComponent_GetValueAsFloat(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsFloat p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsFloat", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

int32 Call_BlackboardComponent_GetValueAsInt(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsInt p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsInt", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

FName Call_BlackboardComponent_GetValueAsName(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsName p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsName", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

struct Object* Call_BlackboardComponent_GetValueAsObject(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsObject p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsObject", &p, (unsigned)sizeof(p))) return nullptr;
    KeyName = p.KeyName;
    return p.ReturnValue;
}

FRotator Call_BlackboardComponent_GetValueAsRotator(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsRotator p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsRotator", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

FString Call_BlackboardComponent_GetValueAsString(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsString p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsString", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

FVector Call_BlackboardComponent_GetValueAsVector(void* self, FName& KeyName) {
    Params::BlackboardComponent_GetValueAsVector p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "GetValueAsVector", &p, (unsigned)sizeof(p))) return {};
    KeyName = p.KeyName;
    return p.ReturnValue;
}

bool Call_BlackboardComponent_IsVectorValueSet(void* self, FName& KeyName) {
    Params::BlackboardComponent_IsVectorValueSet p{};
    p.KeyName = KeyName;
    if (!Runtime::Exec(self, "BlackboardComponent", "IsVectorValueSet", &p, (unsigned)sizeof(p))) return false;
    KeyName = p.KeyName;
    return p.ReturnValue;
}

void Call_BlackboardComponent_SetValueAsBool(void* self, FName& KeyName, bool BoolValue) {
    Params::BlackboardComponent_SetValueAsBool p{};
    p.KeyName = KeyName;
    p.BoolValue = BoolValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsBool", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsClass(void* self, FName& KeyName, struct UClass* ClassValue) {
    Params::BlackboardComponent_SetValueAsClass p{};
    p.KeyName = KeyName;
    p.ClassValue = ClassValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsClass", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsEnum(void* self, FName& KeyName, uint8_t EnumValue) {
    Params::BlackboardComponent_SetValueAsEnum p{};
    p.KeyName = KeyName;
    p.EnumValue = EnumValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsEnum", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsFloat(void* self, FName& KeyName, float FloatValue) {
    Params::BlackboardComponent_SetValueAsFloat p{};
    p.KeyName = KeyName;
    p.FloatValue = FloatValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsFloat", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsInt(void* self, FName& KeyName, int32 IntValue) {
    Params::BlackboardComponent_SetValueAsInt p{};
    p.KeyName = KeyName;
    p.IntValue = IntValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsInt", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsName(void* self, FName& KeyName, FName NameValue) {
    Params::BlackboardComponent_SetValueAsName p{};
    p.KeyName = KeyName;
    p.NameValue = NameValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsName", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsObject(void* self, FName& KeyName, struct Object* ObjectValue) {
    Params::BlackboardComponent_SetValueAsObject p{};
    p.KeyName = KeyName;
    p.ObjectValue = ObjectValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsObject", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsRotator(void* self, FName& KeyName, FRotator VectorValue) {
    Params::BlackboardComponent_SetValueAsRotator p{};
    p.KeyName = KeyName;
    p.VectorValue = VectorValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsRotator", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsString(void* self, FName& KeyName, FString StringValue) {
    Params::BlackboardComponent_SetValueAsString p{};
    p.KeyName = KeyName;
    p.StringValue = StringValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsString", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

void Call_BlackboardComponent_SetValueAsVector(void* self, FName& KeyName, FVector VectorValue) {
    Params::BlackboardComponent_SetValueAsVector p{};
    p.KeyName = KeyName;
    p.VectorValue = VectorValue;
    if (!Runtime::Exec(self, "BlackboardComponent", "SetValueAsVector", &p, (unsigned)sizeof(p))) return;
    KeyName = p.KeyName;
}

bool Call_BrainComponent_IsPaused(void* self) {
    Params::BrainComponent_IsPaused p{};
    if (!Runtime::Exec(self, "BrainComponent", "IsPaused", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BrainComponent_IsRunning(void* self) {
    Params::BrainComponent_IsRunning p{};
    if (!Runtime::Exec(self, "BrainComponent", "IsRunning", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_BrainComponent_StopLogic(void* self, FString Reason) {
    Params::BrainComponent_StopLogic p{};
    p.Reason = Reason;
    if (!Runtime::Exec(self, "BrainComponent", "StopLogic", &p, (unsigned)sizeof(p))) return;
}

void Call_CrowdFollowingComponent_SuspendCrowdSteering(void* self, bool bSuspend) {
    Params::CrowdFollowingComponent_SuspendCrowdSteering p{};
    p.bSuspend = bSuspend;
    if (!Runtime::Exec(self, "CrowdFollowingComponent", "SuspendCrowdSteering", &p, (unsigned)sizeof(p))) return;
}

void Call_EnvQueryContext_BlueprintBase_ProvideActorsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<Actor*>& ResultingActorsSet) {
    Params::EnvQueryContext_BlueprintBase_ProvideActorsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActorsSet = ResultingActorsSet;
    if (!Runtime::Exec(self, "EnvQueryContext_BlueprintBase", "ProvideActorsSet", &p, (unsigned)sizeof(p))) return;
    ResultingActorsSet = p.ResultingActorsSet;
}

void Call_EnvQueryContext_BlueprintBase_ProvideLocationsSet(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, TArray<FVector>& ResultingLocationSet) {
    Params::EnvQueryContext_BlueprintBase_ProvideLocationsSet p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingLocationSet = ResultingLocationSet;
    if (!Runtime::Exec(self, "EnvQueryContext_BlueprintBase", "ProvideLocationsSet", &p, (unsigned)sizeof(p))) return;
    ResultingLocationSet = p.ResultingLocationSet;
}

void Call_EnvQueryContext_BlueprintBase_ProvideSingleActor(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, struct Actor*& ResultingActor) {
    Params::EnvQueryContext_BlueprintBase_ProvideSingleActor p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingActor = ResultingActor;
    if (!Runtime::Exec(self, "EnvQueryContext_BlueprintBase", "ProvideSingleActor", &p, (unsigned)sizeof(p))) return;
    ResultingActor = p.ResultingActor;
}

void Call_EnvQueryContext_BlueprintBase_ProvideSingleLocation(void* self, struct Object* QuerierObject, struct Actor* QuerierActor, FVector& ResultingLocation) {
    Params::EnvQueryContext_BlueprintBase_ProvideSingleLocation p{};
    p.QuerierObject = QuerierObject;
    p.QuerierActor = QuerierActor;
    p.ResultingLocation = ResultingLocation;
    if (!Runtime::Exec(self, "EnvQueryContext_BlueprintBase", "ProvideSingleLocation", &p, (unsigned)sizeof(p))) return;
    ResultingLocation = p.ResultingLocation;
}

void Call_EnvQueryGenerator_BlueprintBase_AddGeneratedActor(void* self, struct Actor* GeneratedActor) {
    Params::EnvQueryGenerator_BlueprintBase_AddGeneratedActor p{};
    p.GeneratedActor = GeneratedActor;
    if (!Runtime::Exec(self, "EnvQueryGenerator_BlueprintBase", "AddGeneratedActor", &p, (unsigned)sizeof(p))) return;
}

void Call_EnvQueryGenerator_BlueprintBase_AddGeneratedVector(void* self, FVector GeneratedVector) {
    Params::EnvQueryGenerator_BlueprintBase_AddGeneratedVector p{};
    p.GeneratedVector = GeneratedVector;
    if (!Runtime::Exec(self, "EnvQueryGenerator_BlueprintBase", "AddGeneratedVector", &p, (unsigned)sizeof(p))) return;
}

void Call_EnvQueryGenerator_BlueprintBase_DoItemGeneration(void* self, TArray<FVector>& ContextLocations) {
    Params::EnvQueryGenerator_BlueprintBase_DoItemGeneration p{};
    p.ContextLocations = ContextLocations;
    if (!Runtime::Exec(self, "EnvQueryGenerator_BlueprintBase", "DoItemGeneration", &p, (unsigned)sizeof(p))) return;
    ContextLocations = p.ContextLocations;
}

struct Object* Call_EnvQueryGenerator_BlueprintBase_GetQuerier(void* self) {
    Params::EnvQueryGenerator_BlueprintBase_GetQuerier p{};
    if (!Runtime::Exec(self, "EnvQueryGenerator_BlueprintBase", "GetQuerier", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_EnvQueryInstanceBlueprintWrapper_EQSQueryDoneSignature__DelegateSignature(void* self, struct EnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus> QueryStatus) {
    Params::EnvQueryInstanceBlueprintWrapper_EQSQueryDoneSignature__DelegateSignature p{};
    p.QueryInstance = QueryInstance;
    p.QueryStatus = QueryStatus;
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "EQSQueryDoneSignature__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

float Call_EnvQueryInstanceBlueprintWrapper_GetItemScore(void* self, int32 ItemIndex) {
    Params::EnvQueryInstanceBlueprintWrapper_GetItemScore p{};
    p.ItemIndex = ItemIndex;
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "GetItemScore", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_EnvQueryInstanceBlueprintWrapper_GetQueryResultsAsActors(void* self, TArray<Actor*>& ResultActors) {
    Params::EnvQueryInstanceBlueprintWrapper_GetQueryResultsAsActors p{};
    p.ResultActors = ResultActors;
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "GetQueryResultsAsActors", &p, (unsigned)sizeof(p))) return false;
    ResultActors = p.ResultActors;
    return p.ReturnValue;
}

bool Call_EnvQueryInstanceBlueprintWrapper_GetQueryResultsAsLocations(void* self, TArray<FVector>& ResultLocations) {
    Params::EnvQueryInstanceBlueprintWrapper_GetQueryResultsAsLocations p{};
    p.ResultLocations = ResultLocations;
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "GetQueryResultsAsLocations", &p, (unsigned)sizeof(p))) return false;
    ResultLocations = p.ResultLocations;
    return p.ReturnValue;
}

TArray<Actor*> Call_EnvQueryInstanceBlueprintWrapper_GetResultsAsActors(void* self) {
    Params::EnvQueryInstanceBlueprintWrapper_GetResultsAsActors p{};
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "GetResultsAsActors", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TArray<FVector> Call_EnvQueryInstanceBlueprintWrapper_GetResultsAsLocations(void* self) {
    Params::EnvQueryInstanceBlueprintWrapper_GetResultsAsLocations p{};
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "GetResultsAsLocations", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_EnvQueryInstanceBlueprintWrapper_SetNamedParam(void* self, FName ParamName, float Value) {
    Params::EnvQueryInstanceBlueprintWrapper_SetNamedParam p{};
    p.ParamName = ParamName;
    p.Value = Value;
    if (!Runtime::Exec(self, "EnvQueryInstanceBlueprintWrapper", "SetNamedParam", &p, (unsigned)sizeof(p))) return;
}

struct EnvQueryInstanceBlueprintWrapper* Call_EnvQueryManager_RunEQSQuery(void* self, struct Object* WorldContextObject, struct EnvQuery* QueryTemplate, struct Object* Querier, TEnumAsByte<EEnvQueryRunMode> RunMode, struct UClass* WrapperClass, TArray<FEnvNamedValue>& QueryParams) {
    Params::EnvQueryManager_RunEQSQuery p{};
    p.WorldContextObject = WorldContextObject;
    p.QueryTemplate = QueryTemplate;
    p.Querier = Querier;
    p.RunMode = RunMode;
    p.WrapperClass = WrapperClass;
    p.QueryParams = QueryParams;
    if (!Runtime::Exec(self, "EnvQueryManager", "RunEQSQuery", &p, (unsigned)sizeof(p))) return nullptr;
    QueryParams = p.QueryParams;
    return p.ReturnValue;
}

bool Call_NavLinkProxy_HasMovingAgents(void* self) {
    Params::NavLinkProxy_HasMovingAgents p{};
    if (!Runtime::Exec(self, "NavLinkProxy", "HasMovingAgents", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_NavLinkProxy_IsSmartLinkEnabled(void* self) {
    Params::NavLinkProxy_IsSmartLinkEnabled p{};
    if (!Runtime::Exec(self, "NavLinkProxy", "IsSmartLinkEnabled", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

void Call_NavLinkProxy_ReceiveSmartLinkReached(void* self, struct Actor* Agent, FVector& Destination) {
    Params::NavLinkProxy_ReceiveSmartLinkReached p{};
    p.Agent = Agent;
    p.Destination = Destination;
    if (!Runtime::Exec(self, "NavLinkProxy", "ReceiveSmartLinkReached", &p, (unsigned)sizeof(p))) return;
    Destination = p.Destination;
}

void Call_NavLinkProxy_ResumePathFollowing(void* self, struct Actor* Agent) {
    Params::NavLinkProxy_ResumePathFollowing p{};
    p.Agent = Agent;
    if (!Runtime::Exec(self, "NavLinkProxy", "ResumePathFollowing", &p, (unsigned)sizeof(p))) return;
}

void Call_NavLinkProxy_SetSmartLinkEnabled(void* self, bool bEnabled) {
    Params::NavLinkProxy_SetSmartLinkEnabled p{};
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "NavLinkProxy", "SetSmartLinkEnabled", &p, (unsigned)sizeof(p))) return;
}

int32 Call_NavLocalGridManager_AddLocalNavigationGridForBox(void* self, struct Object* WorldContextObject, FVector& Location, FVector Extent, FRotator Rotation, int32 Radius2D, float Height, bool bRebuildGrids) {
    Params::NavLocalGridManager_AddLocalNavigationGridForBox p{};
    p.WorldContextObject = WorldContextObject;
    p.Location = Location;
    p.Extent = Extent;
    p.Rotation = Rotation;
    p.Radius2D = Radius2D;
    p.Height = Height;
    p.bRebuildGrids = bRebuildGrids;
    if (!Runtime::Exec(self, "NavLocalGridManager", "AddLocalNavigationGridForBox", &p, (unsigned)sizeof(p))) return {};
    Location = p.Location;
    return p.ReturnValue;
}

int32 Call_NavLocalGridManager_AddLocalNavigationGridForCapsule(void* self, struct Object* WorldContextObject, FVector& Location, float CapsuleRadius, float CapsuleHalfHeight, int32 Radius2D, float Height, bool bRebuildGrids) {
    Params::NavLocalGridManager_AddLocalNavigationGridForCapsule p{};
    p.WorldContextObject = WorldContextObject;
    p.Location = Location;
    p.CapsuleRadius = CapsuleRadius;
    p.CapsuleHalfHeight = CapsuleHalfHeight;
    p.Radius2D = Radius2D;
    p.Height = Height;
    p.bRebuildGrids = bRebuildGrids;
    if (!Runtime::Exec(self, "NavLocalGridManager", "AddLocalNavigationGridForCapsule", &p, (unsigned)sizeof(p))) return {};
    Location = p.Location;
    return p.ReturnValue;
}

int32 Call_NavLocalGridManager_AddLocalNavigationGridForPoint(void* self, struct Object* WorldContextObject, FVector& Location, int32 Radius2D, float Height, bool bRebuildGrids) {
    Params::NavLocalGridManager_AddLocalNavigationGridForPoint p{};
    p.WorldContextObject = WorldContextObject;
    p.Location = Location;
    p.Radius2D = Radius2D;
    p.Height = Height;
    p.bRebuildGrids = bRebuildGrids;
    if (!Runtime::Exec(self, "NavLocalGridManager", "AddLocalNavigationGridForPoint", &p, (unsigned)sizeof(p))) return {};
    Location = p.Location;
    return p.ReturnValue;
}

int32 Call_NavLocalGridManager_AddLocalNavigationGridForPoints(void* self, struct Object* WorldContextObject, TArray<FVector>& Locations, int32 Radius2D, float Height, bool bRebuildGrids) {
    Params::NavLocalGridManager_AddLocalNavigationGridForPoints p{};
    p.WorldContextObject = WorldContextObject;
    p.Locations = Locations;
    p.Radius2D = Radius2D;
    p.Height = Height;
    p.bRebuildGrids = bRebuildGrids;
    if (!Runtime::Exec(self, "NavLocalGridManager", "AddLocalNavigationGridForPoints", &p, (unsigned)sizeof(p))) return {};
    Locations = p.Locations;
    return p.ReturnValue;
}

bool Call_NavLocalGridManager_FindLocalNavigationGridPath(void* self, struct Object* WorldContextObject, FVector& Start, FVector& End, TArray<FVector>& PathPoints) {
    Params::NavLocalGridManager_FindLocalNavigationGridPath p{};
    p.WorldContextObject = WorldContextObject;
    p.Start = Start;
    p.End = End;
    p.PathPoints = PathPoints;
    if (!Runtime::Exec(self, "NavLocalGridManager", "FindLocalNavigationGridPath", &p, (unsigned)sizeof(p))) return false;
    Start = p.Start;
    End = p.End;
    PathPoints = p.PathPoints;
    return p.ReturnValue;
}

void Call_NavLocalGridManager_RemoveLocalNavigationGrid(void* self, struct Object* WorldContextObject, int32 GridId, bool bRebuildGrids) {
    Params::NavLocalGridManager_RemoveLocalNavigationGrid p{};
    p.WorldContextObject = WorldContextObject;
    p.GridId = GridId;
    p.bRebuildGrids = bRebuildGrids;
    if (!Runtime::Exec(self, "NavLocalGridManager", "RemoveLocalNavigationGrid", &p, (unsigned)sizeof(p))) return;
}

bool Call_NavLocalGridManager_SetLocalNavigationGridDensity(void* self, struct Object* WorldContextObject, float CellSize) {
    Params::NavLocalGridManager_SetLocalNavigationGridDensity p{};
    p.WorldContextObject = WorldContextObject;
    p.CellSize = CellSize;
    if (!Runtime::Exec(self, "NavLocalGridManager", "SetLocalNavigationGridDensity", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

TEnumAsByte<EPathFollowingAction> Call_PathFollowingComponent_GetPathActionType(void* self) {
    Params::PathFollowingComponent_GetPathActionType p{};
    if (!Runtime::Exec(self, "PathFollowingComponent", "GetPathActionType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FVector Call_PathFollowingComponent_GetPathDestination(void* self) {
    Params::PathFollowingComponent_GetPathDestination p{};
    if (!Runtime::Exec(self, "PathFollowingComponent", "GetPathDestination", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PathFollowingComponent_OnActorBump(void* self, struct Actor* SelfActor, struct Actor* OtherActor, FVector NormalImpulse, FHitResult& Hit) {
    Params::PathFollowingComponent_OnActorBump p{};
    p.SelfActor = SelfActor;
    p.OtherActor = OtherActor;
    p.NormalImpulse = NormalImpulse;
    p.Hit = Hit;
    if (!Runtime::Exec(self, "PathFollowingComponent", "OnActorBump", &p, (unsigned)sizeof(p))) return;
    Hit = p.Hit;
}

void Call_PathFollowingComponent_OnNavDataRegistered(void* self, struct NavigationData* NavData) {
    Params::PathFollowingComponent_OnNavDataRegistered p{};
    p.NavData = NavData;
    if (!Runtime::Exec(self, "PathFollowingComponent", "OnNavDataRegistered", &p, (unsigned)sizeof(p))) return;
}

struct PawnAction* Call_PawnAction_CreateActionInstance(void* self, struct Object* WorldContextObject, struct UClass* ActionClass) {
    Params::PawnAction_CreateActionInstance p{};
    p.WorldContextObject = WorldContextObject;
    p.ActionClass = ActionClass;
    if (!Runtime::Exec(self, "PawnAction", "CreateActionInstance", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_PawnAction_Finish(void* self, TEnumAsByte<EPawnActionResult> WithResult) {
    Params::PawnAction_Finish p{};
    p.WithResult = WithResult;
    if (!Runtime::Exec(self, "PawnAction", "Finish", &p, (unsigned)sizeof(p))) return;
}

TEnumAsByte<EAIRequestPriority> Call_PawnAction_GetActionPriority(void* self) {
    Params::PawnAction_GetActionPriority p{};
    if (!Runtime::Exec(self, "PawnAction", "GetActionPriority", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PawnAction_BlueprintBase_ActionFinished(void* self, struct Pawn* ControlledPawn, TEnumAsByte<EPawnActionResult> WithResult) {
    Params::PawnAction_BlueprintBase_ActionFinished p{};
    p.ControlledPawn = ControlledPawn;
    p.WithResult = WithResult;
    if (!Runtime::Exec(self, "PawnAction_BlueprintBase", "ActionFinished", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnAction_BlueprintBase_ActionPause(void* self, struct Pawn* ControlledPawn) {
    Params::PawnAction_BlueprintBase_ActionPause p{};
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "PawnAction_BlueprintBase", "ActionPause", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnAction_BlueprintBase_ActionResume(void* self, struct Pawn* ControlledPawn) {
    Params::PawnAction_BlueprintBase_ActionResume p{};
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "PawnAction_BlueprintBase", "ActionResume", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnAction_BlueprintBase_ActionStart(void* self, struct Pawn* ControlledPawn) {
    Params::PawnAction_BlueprintBase_ActionStart p{};
    p.ControlledPawn = ControlledPawn;
    if (!Runtime::Exec(self, "PawnAction_BlueprintBase", "ActionStart", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnAction_BlueprintBase_ActionTick(void* self, struct Pawn* ControlledPawn, float DeltaSeconds) {
    Params::PawnAction_BlueprintBase_ActionTick p{};
    p.ControlledPawn = ControlledPawn;
    p.DeltaSeconds = DeltaSeconds;
    if (!Runtime::Exec(self, "PawnAction_BlueprintBase", "ActionTick", &p, (unsigned)sizeof(p))) return;
}

TEnumAsByte<EPawnActionAbortState> Call_PawnActionsComponent_K2_AbortAction(void* self, struct PawnAction* ActionToAbort) {
    Params::PawnActionsComponent_K2_AbortAction p{};
    p.ActionToAbort = ActionToAbort;
    if (!Runtime::Exec(self, "PawnActionsComponent", "K2_AbortAction", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

TEnumAsByte<EPawnActionAbortState> Call_PawnActionsComponent_K2_ForceAbortAction(void* self, struct PawnAction* ActionToAbort) {
    Params::PawnActionsComponent_K2_ForceAbortAction p{};
    p.ActionToAbort = ActionToAbort;
    if (!Runtime::Exec(self, "PawnActionsComponent", "K2_ForceAbortAction", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_PawnActionsComponent_K2_PerformAction(void* self, struct Pawn* Pawn, struct PawnAction* Action, TEnumAsByte<EAIRequestPriority> Priority) {
    Params::PawnActionsComponent_K2_PerformAction p{};
    p.Pawn_ = Pawn;
    p.Action = Action;
    p.Priority = Priority;
    if (!Runtime::Exec(self, "PawnActionsComponent", "K2_PerformAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_PawnActionsComponent_K2_PushAction(void* self, struct PawnAction* NewAction, TEnumAsByte<EAIRequestPriority> Priority, struct Object* Instigator) {
    Params::PawnActionsComponent_K2_PushAction p{};
    p.NewAction = NewAction;
    p.Priority = Priority;
    p.Instigator = Instigator;
    if (!Runtime::Exec(self, "PawnActionsComponent", "K2_PushAction", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

float Call_PawnSensingComponent_GetPeripheralVisionAngle(void* self) {
    Params::PawnSensingComponent_GetPeripheralVisionAngle p{};
    if (!Runtime::Exec(self, "PawnSensingComponent", "GetPeripheralVisionAngle", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

float Call_PawnSensingComponent_GetPeripheralVisionCosine(void* self) {
    Params::PawnSensingComponent_GetPeripheralVisionCosine p{};
    if (!Runtime::Exec(self, "PawnSensingComponent", "GetPeripheralVisionCosine", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_PawnSensingComponent_HearNoiseDelegate__DelegateSignature(void* self, struct Pawn* Instigator, FVector& Location, float Volume) {
    Params::PawnSensingComponent_HearNoiseDelegate__DelegateSignature p{};
    p.Instigator = Instigator;
    p.Location = Location;
    p.Volume = Volume;
    if (!Runtime::Exec(self, "PawnSensingComponent", "HearNoiseDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
    Location = p.Location;
}

void Call_PawnSensingComponent_SeePawnDelegate__DelegateSignature(void* self, struct Pawn* Pawn) {
    Params::PawnSensingComponent_SeePawnDelegate__DelegateSignature p{};
    p.Pawn_ = Pawn;
    if (!Runtime::Exec(self, "PawnSensingComponent", "SeePawnDelegate__DelegateSignature", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnSensingComponent_SetPeripheralVisionAngle(void* self, float NewPeripheralVisionAngle) {
    Params::PawnSensingComponent_SetPeripheralVisionAngle p{};
    p.NewPeripheralVisionAngle = NewPeripheralVisionAngle;
    if (!Runtime::Exec(self, "PawnSensingComponent", "SetPeripheralVisionAngle", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnSensingComponent_SetSensingInterval(void* self, float NewSensingInterval) {
    Params::PawnSensingComponent_SetSensingInterval p{};
    p.NewSensingInterval = NewSensingInterval;
    if (!Runtime::Exec(self, "PawnSensingComponent", "SetSensingInterval", &p, (unsigned)sizeof(p))) return;
}

void Call_PawnSensingComponent_SetSensingUpdatesEnabled(void* self, bool bEnabled) {
    Params::PawnSensingComponent_SetSensingUpdatesEnabled p{};
    p.bEnabled = bEnabled;
    if (!Runtime::Exec(self, "PawnSensingComponent", "SetSensingUpdatesEnabled", &p, (unsigned)sizeof(p))) return;
}

void Call_AIController_K2_ClearFocus(void* self) {
    Runtime::Exec(self, "AIController", "K2_ClearFocus", nullptr, 0);
}

void Call_AIPerceptionComponent_ForgetAll(void* self) {
    Runtime::Exec(self, "AIPerceptionComponent", "ForgetAll", nullptr, 0);
}

void Call_AIPerceptionComponent_RequestStimuliListenerUpdate(void* self) {
    Runtime::Exec(self, "AIPerceptionComponent", "RequestStimuliListenerUpdate", nullptr, 0);
}

void Call_AIPerceptionStimuliSourceComponent_RegisterWithPerceptionSystem(void* self) {
    Runtime::Exec(self, "AIPerceptionStimuliSourceComponent", "RegisterWithPerceptionSystem", nullptr, 0);
}

void Call_AIPerceptionStimuliSourceComponent_UnregisterFromPerceptionSystem(void* self) {
    Runtime::Exec(self, "AIPerceptionStimuliSourceComponent", "UnregisterFromPerceptionSystem", nullptr, 0);
}

void Call_BTTask_BlueprintBase_FinishAbort(void* self) {
    Runtime::Exec(self, "BTTask_BlueprintBase", "FinishAbort", nullptr, 0);
}

void Call_BrainComponent_RestartLogic(void* self) {
    Runtime::Exec(self, "BrainComponent", "RestartLogic", nullptr, 0);
}

void Call_BrainComponent_StartLogic(void* self) {
    Runtime::Exec(self, "BrainComponent", "StartLogic", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
