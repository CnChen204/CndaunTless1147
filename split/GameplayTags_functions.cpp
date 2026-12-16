// Dauntless 1.14.7 — package GameplayTags 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "GameplayTags_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_BlueprintGameplayTagLibrary_AddGameplayTag(void* self, FGameplayTagContainer& TagContainer, FGameplayTag Tag) {
    Params::BlueprintGameplayTagLibrary_AddGameplayTag p{};
    p.TagContainer = TagContainer;
    p.Tag = Tag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "AddGameplayTag", &p, (unsigned)sizeof(p))) return;
    TagContainer = p.TagContainer;
}

void Call_BlueprintGameplayTagLibrary_AppendGameplayTagContainers(void* self, FGameplayTagContainer& InOutTagContainer, FGameplayTagContainer& InTagContainer) {
    Params::BlueprintGameplayTagLibrary_AppendGameplayTagContainers p{};
    p.InOutTagContainer = InOutTagContainer;
    p.InTagContainer = InTagContainer;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "AppendGameplayTagContainers", &p, (unsigned)sizeof(p))) return;
    InOutTagContainer = p.InOutTagContainer;
    InTagContainer = p.InTagContainer;
}

void Call_BlueprintGameplayTagLibrary_BreakGameplayTagContainer(void* self, FGameplayTagContainer& GameplayTagContainer, TArray<FGameplayTag>& GameplayTags) {
    Params::BlueprintGameplayTagLibrary_BreakGameplayTagContainer p{};
    p.GameplayTagContainer = GameplayTagContainer;
    p.GameplayTags = GameplayTags;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "BreakGameplayTagContainer", &p, (unsigned)sizeof(p))) return;
    GameplayTagContainer = p.GameplayTagContainer;
    GameplayTags = p.GameplayTags;
}

bool Call_BlueprintGameplayTagLibrary_DoesContainerMatchTagQuery(void* self, FGameplayTagContainer& TagContainer, FGameplayTagQuery& TagQuery) {
    Params::BlueprintGameplayTagLibrary_DoesContainerMatchTagQuery p{};
    p.TagContainer = TagContainer;
    p.TagQuery = TagQuery;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "DoesContainerMatchTagQuery", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    TagQuery = p.TagQuery;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_DoesTagAssetInterfaceHaveTag(void* self, TScriptInterface<IInterface> TagContainerInterface, FGameplayTag Tag) {
    Params::BlueprintGameplayTagLibrary_DoesTagAssetInterfaceHaveTag p{};
    p.TagContainerInterface = TagContainerInterface;
    p.Tag = Tag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "DoesTagAssetInterfaceHaveTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_EqualEqual_GameplayTag(void* self, FGameplayTag A, FGameplayTag B) {
    Params::BlueprintGameplayTagLibrary_EqualEqual_GameplayTag p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "EqualEqual_GameplayTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_EqualEqual_GameplayTagContainer(void* self, FGameplayTagContainer& A, FGameplayTagContainer& B) {
    Params::BlueprintGameplayTagLibrary_EqualEqual_GameplayTagContainer p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "EqualEqual_GameplayTagContainer", &p, (unsigned)sizeof(p))) return false;
    A = p.A;
    B = p.B;
    return p.ReturnValue;
}

void Call_BlueprintGameplayTagLibrary_GetAllActorsOfClassMatchingTagQuery(void* self, struct Object* WorldContextObject, struct UClass* ActorClass, FGameplayTagQuery& GameplayTagQuery, TArray<Actor*>& OutActors) {
    Params::BlueprintGameplayTagLibrary_GetAllActorsOfClassMatchingTagQuery p{};
    p.WorldContextObject = WorldContextObject;
    p.ActorClass = ActorClass;
    p.GameplayTagQuery = GameplayTagQuery;
    p.OutActors = OutActors;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "GetAllActorsOfClassMatchingTagQuery", &p, (unsigned)sizeof(p))) return;
    GameplayTagQuery = p.GameplayTagQuery;
    OutActors = p.OutActors;
}

FString Call_BlueprintGameplayTagLibrary_GetDebugStringFromGameplayTag(void* self, FGameplayTag GameplayTag) {
    Params::BlueprintGameplayTagLibrary_GetDebugStringFromGameplayTag p{};
    p.GameplayTag = GameplayTag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "GetDebugStringFromGameplayTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_BlueprintGameplayTagLibrary_GetDebugStringFromGameplayTagContainer(void* self, FGameplayTagContainer& TagContainer) {
    Params::BlueprintGameplayTagLibrary_GetDebugStringFromGameplayTagContainer p{};
    p.TagContainer = TagContainer;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "GetDebugStringFromGameplayTagContainer", &p, (unsigned)sizeof(p))) return {};
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

int32 Call_BlueprintGameplayTagLibrary_GetNumGameplayTagsInContainer(void* self, FGameplayTagContainer& TagContainer) {
    Params::BlueprintGameplayTagLibrary_GetNumGameplayTagsInContainer p{};
    p.TagContainer = TagContainer;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "GetNumGameplayTagsInContainer", &p, (unsigned)sizeof(p))) return {};
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

FName Call_BlueprintGameplayTagLibrary_GetTagName(void* self, FGameplayTag& GameplayTag) {
    Params::BlueprintGameplayTagLibrary_GetTagName p{};
    p.GameplayTag = GameplayTag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "GetTagName", &p, (unsigned)sizeof(p))) return {};
    GameplayTag = p.GameplayTag;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_HasAllMatchingGameplayTags(void* self, TScriptInterface<IInterface> TagContainerInterface, FGameplayTagContainer& OtherContainer) {
    Params::BlueprintGameplayTagLibrary_HasAllMatchingGameplayTags p{};
    p.TagContainerInterface = TagContainerInterface;
    p.OtherContainer = OtherContainer;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "HasAllMatchingGameplayTags", &p, (unsigned)sizeof(p))) return false;
    OtherContainer = p.OtherContainer;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_HasAllTags(void* self, FGameplayTagContainer& TagContainer, FGameplayTagContainer& OtherContainer, bool bExactMatch) {
    Params::BlueprintGameplayTagLibrary_HasAllTags p{};
    p.TagContainer = TagContainer;
    p.OtherContainer = OtherContainer;
    p.bExactMatch = bExactMatch;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "HasAllTags", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    OtherContainer = p.OtherContainer;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_HasAnyTags(void* self, FGameplayTagContainer& TagContainer, FGameplayTagContainer& OtherContainer, bool bExactMatch) {
    Params::BlueprintGameplayTagLibrary_HasAnyTags p{};
    p.TagContainer = TagContainer;
    p.OtherContainer = OtherContainer;
    p.bExactMatch = bExactMatch;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "HasAnyTags", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    OtherContainer = p.OtherContainer;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_HasTag(void* self, FGameplayTagContainer& TagContainer, FGameplayTag Tag, bool bExactMatch) {
    Params::BlueprintGameplayTagLibrary_HasTag p{};
    p.TagContainer = TagContainer;
    p.Tag = Tag;
    p.bExactMatch = bExactMatch;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "HasTag", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_IsGameplayTagValid(void* self, FGameplayTag GameplayTag) {
    Params::BlueprintGameplayTagLibrary_IsGameplayTagValid p{};
    p.GameplayTag = GameplayTag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "IsGameplayTagValid", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_IsTagQueryEmpty(void* self, FGameplayTagQuery& TagQuery) {
    Params::BlueprintGameplayTagLibrary_IsTagQueryEmpty p{};
    p.TagQuery = TagQuery;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "IsTagQueryEmpty", &p, (unsigned)sizeof(p))) return false;
    TagQuery = p.TagQuery;
    return p.ReturnValue;
}

FGameplayTagContainer Call_BlueprintGameplayTagLibrary_MakeGameplayTagContainerFromArray(void* self, TArray<FGameplayTag>& GameplayTags) {
    Params::BlueprintGameplayTagLibrary_MakeGameplayTagContainerFromArray p{};
    p.GameplayTags = GameplayTags;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MakeGameplayTagContainerFromArray", &p, (unsigned)sizeof(p))) return {};
    GameplayTags = p.GameplayTags;
    return p.ReturnValue;
}

FGameplayTagContainer Call_BlueprintGameplayTagLibrary_MakeGameplayTagContainerFromTag(void* self, FGameplayTag SingleTag) {
    Params::BlueprintGameplayTagLibrary_MakeGameplayTagContainerFromTag p{};
    p.SingleTag = SingleTag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MakeGameplayTagContainerFromTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayTagQuery Call_BlueprintGameplayTagLibrary_MakeGameplayTagQuery(void* self, FGameplayTagQuery TagQuery) {
    Params::BlueprintGameplayTagLibrary_MakeGameplayTagQuery p{};
    p.TagQuery = TagQuery;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MakeGameplayTagQuery", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayTag Call_BlueprintGameplayTagLibrary_MakeLiteralGameplayTag(void* self, FGameplayTag Value) {
    Params::BlueprintGameplayTagLibrary_MakeLiteralGameplayTag p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MakeLiteralGameplayTag", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FGameplayTagContainer Call_BlueprintGameplayTagLibrary_MakeLiteralGameplayTagContainer(void* self, FGameplayTagContainer Value) {
    Params::BlueprintGameplayTagLibrary_MakeLiteralGameplayTagContainer p{};
    p.Value = Value;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MakeLiteralGameplayTagContainer", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_MatchesAnyTags(void* self, FGameplayTag TagOne, FGameplayTagContainer& OtherContainer, bool bExactMatch) {
    Params::BlueprintGameplayTagLibrary_MatchesAnyTags p{};
    p.TagOne = TagOne;
    p.OtherContainer = OtherContainer;
    p.bExactMatch = bExactMatch;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MatchesAnyTags", &p, (unsigned)sizeof(p))) return false;
    OtherContainer = p.OtherContainer;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_MatchesTag(void* self, FGameplayTag TagOne, FGameplayTag TagTwo, bool bExactMatch) {
    Params::BlueprintGameplayTagLibrary_MatchesTag p{};
    p.TagOne = TagOne;
    p.TagTwo = TagTwo;
    p.bExactMatch = bExactMatch;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "MatchesTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_NotEqual_GameplayTag(void* self, FGameplayTag A, FGameplayTag B) {
    Params::BlueprintGameplayTagLibrary_NotEqual_GameplayTag p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "NotEqual_GameplayTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_NotEqual_GameplayTagContainer(void* self, FGameplayTagContainer& A, FGameplayTagContainer& B) {
    Params::BlueprintGameplayTagLibrary_NotEqual_GameplayTagContainer p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "NotEqual_GameplayTagContainer", &p, (unsigned)sizeof(p))) return false;
    A = p.A;
    B = p.B;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_NotEqual_TagContainerTagContainer(void* self, FGameplayTagContainer A, FString B) {
    Params::BlueprintGameplayTagLibrary_NotEqual_TagContainerTagContainer p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "NotEqual_TagContainerTagContainer", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_NotEqual_TagTag(void* self, FGameplayTag A, FString B) {
    Params::BlueprintGameplayTagLibrary_NotEqual_TagTag p{};
    p.A = A;
    p.B = B;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "NotEqual_TagTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

bool Call_BlueprintGameplayTagLibrary_RemoveGameplayTag(void* self, FGameplayTagContainer& TagContainer, FGameplayTag Tag) {
    Params::BlueprintGameplayTagLibrary_RemoveGameplayTag p{};
    p.TagContainer = TagContainer;
    p.Tag = Tag;
    if (!Runtime::Exec(self, "BlueprintGameplayTagLibrary", "RemoveGameplayTag", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

void Call_GameplayTagAssetInterface_GetOwnedGameplayTags(void* self, FGameplayTagContainer& TagContainer) {
    Params::GameplayTagAssetInterface_GetOwnedGameplayTags p{};
    p.TagContainer = TagContainer;
    if (!Runtime::Exec(self, "GameplayTagAssetInterface", "GetOwnedGameplayTags", &p, (unsigned)sizeof(p))) return;
    TagContainer = p.TagContainer;
}

bool Call_GameplayTagAssetInterface_HasAllMatchingGameplayTags(void* self, FGameplayTagContainer& TagContainer) {
    Params::GameplayTagAssetInterface_HasAllMatchingGameplayTags p{};
    p.TagContainer = TagContainer;
    if (!Runtime::Exec(self, "GameplayTagAssetInterface", "HasAllMatchingGameplayTags", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

bool Call_GameplayTagAssetInterface_HasAnyMatchingGameplayTags(void* self, FGameplayTagContainer& TagContainer) {
    Params::GameplayTagAssetInterface_HasAnyMatchingGameplayTags p{};
    p.TagContainer = TagContainer;
    if (!Runtime::Exec(self, "GameplayTagAssetInterface", "HasAnyMatchingGameplayTags", &p, (unsigned)sizeof(p))) return false;
    TagContainer = p.TagContainer;
    return p.ReturnValue;
}

bool Call_GameplayTagAssetInterface_HasMatchingGameplayTag(void* self, FGameplayTag TagToCheck) {
    Params::GameplayTagAssetInterface_HasMatchingGameplayTag p{};
    p.TagToCheck = TagToCheck;
    if (!Runtime::Exec(self, "GameplayTagAssetInterface", "HasMatchingGameplayTag", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
