// Dauntless 1.14.7 — package archon_debug_function_library 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "archon_debug_function_library_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_archon_debug_function_library_C_AddItemIDFromInventoryToLoadout(void* self, struct ArchonPlayerController* ArchonPlayerController, FString ItemId, struct Object* WorldContext, bool& ItemWasEquipped) {
    Params::archon_debug_function_library_C_AddItemIDFromInventoryToLoadout p{};
    p.ArchonPlayerController_ = ArchonPlayerController;
    p.ItemId = ItemId;
    p.__WorldContext = WorldContext;
    p.ItemWasEquipped = ItemWasEquipped;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "AddItemIDFromInventoryToLoadout", &p, (unsigned)sizeof(p))) return;
    ItemWasEquipped = p.ItemWasEquipped;
}

void Call_archon_debug_function_library_C_AnyGivenStringMatchesTerms(void* self, TArray<FString>& RelatedStringsToSearchForMatch, TArray<FString>& MatchTerms, bool MustMatchALLMatchTerms, TArray<FString>& ExcludeTerms, bool OnlyExculdeIfALLExcludeTermsFound, struct Object* WorldContext, bool& Matches) {
    Params::archon_debug_function_library_C_AnyGivenStringMatchesTerms p{};
    p.RelatedStringsToSearchForMatch = RelatedStringsToSearchForMatch;
    p.MatchTerms = MatchTerms;
    p.MustMatchALLMatchTerms = MustMatchALLMatchTerms;
    p.ExcludeTerms = ExcludeTerms;
    p.OnlyExculdeIfALLExcludeTermsFound = OnlyExculdeIfALLExcludeTermsFound;
    p.__WorldContext = WorldContext;
    p.Matches = Matches;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "AnyGivenStringMatchesTerms", &p, (unsigned)sizeof(p))) return;
    RelatedStringsToSearchForMatch = p.RelatedStringsToSearchForMatch;
    MatchTerms = p.MatchTerms;
    ExcludeTerms = p.ExcludeTerms;
    Matches = p.Matches;
}

void Call_archon_debug_function_library_C_CatalogItemIDLikelyFakeTestItem(void* self, FString ItemId, struct Object* WorldContext, bool& FakeTestItem) {
    Params::archon_debug_function_library_C_CatalogItemIDLikelyFakeTestItem p{};
    p.ItemId = ItemId;
    p.__WorldContext = WorldContext;
    p.FakeTestItem = FakeTestItem;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "CatalogItemIDLikelyFakeTestItem", &p, (unsigned)sizeof(p))) return;
    FakeTestItem = p.FakeTestItem;
}

void Call_archon_debug_function_library_C_CheckIfSubstringInAnyString(void* self, TArray<FString>& StringsToSearch, FString Substring, bool UseCase, bool SearchFromEnd, struct Object* WorldContext, bool& MatchFound) {
    Params::archon_debug_function_library_C_CheckIfSubstringInAnyString p{};
    p.StringsToSearch = StringsToSearch;
    p.Substring = Substring;
    p.UseCase = UseCase;
    p.SearchFromEnd = SearchFromEnd;
    p.__WorldContext = WorldContext;
    p.MatchFound = MatchFound;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "CheckIfSubstringInAnyString", &p, (unsigned)sizeof(p))) return;
    StringsToSearch = p.StringsToSearch;
    MatchFound = p.MatchFound;
}

void Call_archon_debug_function_library_C_EquipItemIDs(void* self, TArray<FString>& ItemIds, struct ArchonPlayerController* ArchonPlayerController, struct Object* WorldContext, TArray<FString>& ItemsThatFailedToEquip) {
    Params::archon_debug_function_library_C_EquipItemIDs p{};
    p.ItemIds = ItemIds;
    p.ArchonPlayerController_ = ArchonPlayerController;
    p.__WorldContext = WorldContext;
    p.ItemsThatFailedToEquip = ItemsThatFailedToEquip;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "EquipItemIDs", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
    ItemsThatFailedToEquip = p.ItemsThatFailedToEquip;
}

void Call_archon_debug_function_library_C_FilterArrayOfNames(void* self, TArray<FName>& ArrayToFilter, TArray<FName>& ItemsThatShouldBeRemovedFromArray, struct Object* WorldContext, TArray<FName>& FilteredArray) {
    Params::archon_debug_function_library_C_FilterArrayOfNames p{};
    p.ArrayToFilter = ArrayToFilter;
    p.ItemsThatShouldBeRemovedFromArray = ItemsThatShouldBeRemovedFromArray;
    p.__WorldContext = WorldContext;
    p.FilteredArray = FilteredArray;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "FilterArrayOfNames", &p, (unsigned)sizeof(p))) return;
    ArrayToFilter = p.ArrayToFilter;
    ItemsThatShouldBeRemovedFromArray = p.ItemsThatShouldBeRemovedFromArray;
    FilteredArray = p.FilteredArray;
}

void Call_archon_debug_function_library_C_Force_FTUE_Flow(void* self, struct Object* WorldContext, bool& Result) {
    Params::archon_debug_function_library_C_Force_FTUE_Flow p{};
    p.__WorldContext = WorldContext;
    p.Result = Result;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "Force FTUE Flow", &p, (unsigned)sizeof(p))) return;
    Result = p.Result;
}

void Call_archon_debug_function_library_C_Get_Items_Matching_Search(void* self, struct ArchonPlayerController* PlayerController, int32 MaxResultsToReturn, TArray<FString>& MatchTerms, bool MustMatchALLMatchTerms, TArray<FString>& ExcludeTerms, bool OnlyExculdeIfALLExcludeTermsFound, FString ItemTagRequired, bool LimitSearchToInventory, struct Object* WorldContext, TMap<FString, FString>& MatchingItemIDsMappedToInstanceIDs, int32& ItemsFilteredOut) {
    Params::archon_debug_function_library_C_Get_Items_Matching_Search p{};
    p.PlayerController = PlayerController;
    p.MaxResultsToReturn = MaxResultsToReturn;
    p.MatchTerms = MatchTerms;
    p.MustMatchALLMatchTerms = MustMatchALLMatchTerms;
    p.ExcludeTerms = ExcludeTerms;
    p.OnlyExculdeIfALLExcludeTermsFound = OnlyExculdeIfALLExcludeTermsFound;
    p.ItemTagRequired = ItemTagRequired;
    p.LimitSearchToInventory = LimitSearchToInventory;
    p.__WorldContext = WorldContext;
    p.MatchingItemIDsMappedToInstanceIDs = MatchingItemIDsMappedToInstanceIDs;
    p.ItemsFilteredOut = ItemsFilteredOut;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "Get Items Matching Search", &p, (unsigned)sizeof(p))) return;
    MatchTerms = p.MatchTerms;
    ExcludeTerms = p.ExcludeTerms;
    MatchingItemIDsMappedToInstanceIDs = p.MatchingItemIDsMappedToInstanceIDs;
    ItemsFilteredOut = p.ItemsFilteredOut;
}

void Call_archon_debug_function_library_C_GetInstanceIDsForGrantedItems(void* self, struct ArchonPlayerController* PC, TArray<FPlayFabCatalogItemQuantity>& ItemsGranted, struct Object* WorldContext, bool& FoundAllInstances, TArray<FString>& InstanceIDs) {
    Params::archon_debug_function_library_C_GetInstanceIDsForGrantedItems p{};
    p.PC = PC;
    p.ItemsGranted = ItemsGranted;
    p.__WorldContext = WorldContext;
    p.FoundAllInstances = FoundAllInstances;
    p.InstanceIDs = InstanceIDs;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetInstanceIDsForGrantedItems", &p, (unsigned)sizeof(p))) return;
    ItemsGranted = p.ItemsGranted;
    FoundAllInstances = p.FoundAllInstances;
    InstanceIDs = p.InstanceIDs;
}

void Call_archon_debug_function_library_C_GetMin1HealthStatus(void* self, struct ArchonPlayerController* PC, struct Object* WorldContext, bool& Min1HealthEnabled, struct ArchonAbilitySystemComponent*& AbilitySystemComponent) {
    Params::archon_debug_function_library_C_GetMin1HealthStatus p{};
    p.PC = PC;
    p.__WorldContext = WorldContext;
    p.Min1HealthEnabled = Min1HealthEnabled;
    p.AbilitySystemComponent = AbilitySystemComponent;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetMin1HealthStatus", &p, (unsigned)sizeof(p))) return;
    Min1HealthEnabled = p.Min1HealthEnabled;
    AbilitySystemComponent = p.AbilitySystemComponent;
}

void Call_archon_debug_function_library_C_GetNextLevelForItemInInventory(void* self, struct ArchonPlayerController* PC, FString ItemId, struct Object* WorldContext, bool& CanUpgrade, EUpgradeableItemLevel& NextLevel, FString& InstanceID) {
    Params::archon_debug_function_library_C_GetNextLevelForItemInInventory p{};
    p.PC = PC;
    p.ItemId = ItemId;
    p.__WorldContext = WorldContext;
    p.CanUpgrade = CanUpgrade;
    p.NextLevel = NextLevel;
    p.InstanceID = InstanceID;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetNextLevelForItemInInventory", &p, (unsigned)sizeof(p))) return;
    CanUpgrade = p.CanUpgrade;
    NextLevel = p.NextLevel;
    InstanceID = p.InstanceID;
}

void Call_archon_debug_function_library_C_GetPlayerHuntRow(void* self, FString PlayerHunt, struct Object* WorldContext, bool& HuntFound, FPlayerHuntTableData& Out_Row) {
    Params::archon_debug_function_library_C_GetPlayerHuntRow p{};
    p.PlayerHunt = PlayerHunt;
    p.__WorldContext = WorldContext;
    p.HuntFound = HuntFound;
    p.Out_Row = Out_Row;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetPlayerHuntRow", &p, (unsigned)sizeof(p))) return;
    HuntFound = p.HuntFound;
    Out_Row = p.Out_Row;
}

void Call_archon_debug_function_library_C_GetPlayfabCatalogItemNames(void* self, struct DataTable* Catalog, bool CosmeticOnly, bool SkipCosmeticOnly, struct Object* WorldContext, TArray<FName>& MatchingRowNames) {
    Params::archon_debug_function_library_C_GetPlayfabCatalogItemNames p{};
    p.Catalog = Catalog;
    p.CosmeticOnly = CosmeticOnly;
    p.SkipCosmeticOnly = SkipCosmeticOnly;
    p.__WorldContext = WorldContext;
    p.MatchingRowNames = MatchingRowNames;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetPlayfabCatalogItemNames", &p, (unsigned)sizeof(p))) return;
    MatchingRowNames = p.MatchingRowNames;
}

void Call_archon_debug_function_library_C_GetRandomBehemothMetadata(void* self, struct Object* WorldContext, FBehemothMetaData& Behemoth) {
    Params::archon_debug_function_library_C_GetRandomBehemothMetadata p{};
    p.__WorldContext = WorldContext;
    p.Behemoth = Behemoth;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetRandomBehemothMetadata", &p, (unsigned)sizeof(p))) return;
    Behemoth = p.Behemoth;
}

void Call_archon_debug_function_library_C_GetRandomItemIDsofTypes(void* self, TMap<EItemGroupType, int32> ItemGroupTypesAndCounts, bool TryToIgnoreFakeTestItems, struct Object* WorldContext, TArray<FString>& CatalogItemIDs) {
    Params::archon_debug_function_library_C_GetRandomItemIDsofTypes p{};
    p.ItemGroupTypesAndCounts = ItemGroupTypesAndCounts;
    p.TryToIgnoreFakeTestItems = TryToIgnoreFakeTestItems;
    p.__WorldContext = WorldContext;
    p.CatalogItemIDs = CatalogItemIDs;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetRandomItemIDsofTypes", &p, (unsigned)sizeof(p))) return;
    CatalogItemIDs = p.CatalogItemIDs;
}

void Call_archon_debug_function_library_C_GetRandomLoadoutItemIDs(void* self, struct Object* WorldContext, TArray<FString>& ItemIds) {
    Params::archon_debug_function_library_C_GetRandomLoadoutItemIDs p{};
    p.__WorldContext = WorldContext;
    p.ItemIds = ItemIds;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetRandomLoadoutItemIDs", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
}

void Call_archon_debug_function_library_C_GetRandomWeaponPartItemIDsofTypes(void* self, TMap<EWeaponPartType, int32> WeaponPartTypesAndCounts, bool TryToIgnoreFakeTestItems, struct Object* WorldContext, TArray<FString>& CatalogItemIDs) {
    Params::archon_debug_function_library_C_GetRandomWeaponPartItemIDsofTypes p{};
    p.WeaponPartTypesAndCounts = WeaponPartTypesAndCounts;
    p.TryToIgnoreFakeTestItems = TryToIgnoreFakeTestItems;
    p.__WorldContext = WorldContext;
    p.CatalogItemIDs = CatalogItemIDs;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GetRandomWeaponPartItemIDsofTypes", &p, (unsigned)sizeof(p))) return;
    CatalogItemIDs = p.CatalogItemIDs;
}

void Call_archon_debug_function_library_C_GrantItemIDsFromNames(void* self, TArray<FName>& ItemIds, struct ArchonPlayerController* ArchonPlayerController, int32 NumberOfEachToGrant, bool OnlyGrantNewItems, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_GrantItemIDsFromNames p{};
    p.ItemIds = ItemIds;
    p.ArchonPlayerController_ = ArchonPlayerController;
    p.NumberOfEachToGrant = NumberOfEachToGrant;
    p.OnlyGrantNewItems = OnlyGrantNewItems;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GrantItemIDsFromNames", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
}

void Call_archon_debug_function_library_C_GrantItemIDsFromStrings(void* self, TArray<FString>& ItemIds, struct ArchonPlayerController* ArchonPlayerController, int32 NumberOfEachToGrant, bool OnlyGrantNewItems, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_GrantItemIDsFromStrings p{};
    p.ItemIds = ItemIds;
    p.ArchonPlayerController_ = ArchonPlayerController;
    p.NumberOfEachToGrant = NumberOfEachToGrant;
    p.OnlyGrantNewItems = OnlyGrantNewItems;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GrantItemIDsFromStrings", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
}

void Call_archon_debug_function_library_C_GrantItemQuantitiesFromRecipeComponents(void* self, struct ArchonPlayerController* PC, struct EquipmentItemViewModel* ItemEquipmentViewModel, FString GrantingSource, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_GrantItemQuantitiesFromRecipeComponents p{};
    p.PC = PC;
    p.ItemEquipmentViewModel = ItemEquipmentViewModel;
    p.GrantingSource = GrantingSource;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GrantItemQuantitiesFromRecipeComponents", &p, (unsigned)sizeof(p))) return;
}

void Call_archon_debug_function_library_C_GrantRecipeComponentsForItemAndLevel(void* self, struct ArchonPlayerController* PC, FString ItemId, EUpgradeableItemLevel LevelOfRecipe, struct Object* WorldContext, TArray<FPlayFabCatalogItemQuantity>& ComponentsGranted) {
    Params::archon_debug_function_library_C_GrantRecipeComponentsForItemAndLevel p{};
    p.PC = PC;
    p.ItemId = ItemId;
    p.LevelOfRecipe = LevelOfRecipe;
    p.__WorldContext = WorldContext;
    p.ComponentsGranted = ComponentsGranted;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GrantRecipeComponentsForItemAndLevel", &p, (unsigned)sizeof(p))) return;
    ComponentsGranted = p.ComponentsGranted;
}

void Call_archon_debug_function_library_C_GrantTransmoggableItemMatchingType(void* self, FString ItemId, struct ArchonPlayerController* ArchonPlayerController, struct Object* WorldContext, bool& FoundItem, FString& NewOrExistingItemID) {
    Params::archon_debug_function_library_C_GrantTransmoggableItemMatchingType p{};
    p.ItemId = ItemId;
    p.ArchonPlayerController_ = ArchonPlayerController;
    p.__WorldContext = WorldContext;
    p.FoundItem = FoundItem;
    p.NewOrExistingItemID = NewOrExistingItemID;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "GrantTransmoggableItemMatchingType", &p, (unsigned)sizeof(p))) return;
    FoundItem = p.FoundItem;
    NewOrExistingItemID = p.NewOrExistingItemID;
}

void Call_archon_debug_function_library_C_InventoryItemMatchesSearch(void* self, struct ArchonInventoryItem* InventoryItem, TArray<FString>& MatchTerms, bool MustMatchALLMatchTerms, TArray<FString>& ExcludeTerms, bool OnlyExculdeIfALLExcludeTermsFound, FString RequiredTag, struct Object* WorldContext, bool& Matches) {
    Params::archon_debug_function_library_C_InventoryItemMatchesSearch p{};
    p.InventoryItem = InventoryItem;
    p.MatchTerms = MatchTerms;
    p.MustMatchALLMatchTerms = MustMatchALLMatchTerms;
    p.ExcludeTerms = ExcludeTerms;
    p.OnlyExculdeIfALLExcludeTermsFound = OnlyExculdeIfALLExcludeTermsFound;
    p.RequiredTag = RequiredTag;
    p.__WorldContext = WorldContext;
    p.Matches = Matches;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "InventoryItemMatchesSearch", &p, (unsigned)sizeof(p))) return;
    MatchTerms = p.MatchTerms;
    ExcludeTerms = p.ExcludeTerms;
    Matches = p.Matches;
}

void Call_archon_debug_function_library_C_IsPIEGameFlow(void* self, struct Object* WorldContext, bool& Is_PIE_Game_Flow) {
    Params::archon_debug_function_library_C_IsPIEGameFlow p{};
    p.__WorldContext = WorldContext;
    p.Is_PIE_Game_Flow = Is_PIE_Game_Flow;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "IsPIEGameFlow", &p, (unsigned)sizeof(p))) return;
    Is_PIE_Game_Flow = p.Is_PIE_Game_Flow;
}

void Call_archon_debug_function_library_C_RevokeInventoryItemFromInventory(void* self, struct ArchonInventory* Inventory, struct ArchonInventoryItem* Item, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_RevokeInventoryItemFromInventory p{};
    p.Inventory = Inventory;
    p.Item = Item;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "RevokeInventoryItemFromInventory", &p, (unsigned)sizeof(p))) return;
}

void Call_archon_debug_function_library_C_RevokeItemID(void* self, struct ArchonPlayerController* PC, FString ItemId, bool KeepIfEquipped, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_RevokeItemID p{};
    p.PC = PC;
    p.ItemId = ItemId;
    p.KeepIfEquipped = KeepIfEquipped;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "RevokeItemID", &p, (unsigned)sizeof(p))) return;
}

void Call_archon_debug_function_library_C_RevokeItemIDsFromNames(void* self, TArray<FName>& ItemIds, struct ArchonPlayerController* PC, bool KeepIfEquipped, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_RevokeItemIDsFromNames p{};
    p.ItemIds = ItemIds;
    p.PC = PC;
    p.KeepIfEquipped = KeepIfEquipped;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "RevokeItemIDsFromNames", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
}

void Call_archon_debug_function_library_C_RevokeItemIDsFromStrings(void* self, TArray<FString>& ItemIds, struct ArchonPlayerController* PC, bool KeepIfEquipped, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_RevokeItemIDsFromStrings p{};
    p.ItemIds = ItemIds;
    p.PC = PC;
    p.KeepIfEquipped = KeepIfEquipped;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "RevokeItemIDsFromStrings", &p, (unsigned)sizeof(p))) return;
    ItemIds = p.ItemIds;
}

void Call_archon_debug_function_library_C_SplitStringIntoOutputArray(void* self, FString GivenString, FString Delimiter, bool CullEmptyStrings, TArray<FString>& OutputArray, struct Object* WorldContext) {
    Params::archon_debug_function_library_C_SplitStringIntoOutputArray p{};
    p.GivenString = GivenString;
    p.Delimiter = Delimiter;
    p.CullEmptyStrings = CullEmptyStrings;
    p.OutputArray = OutputArray;
    p.__WorldContext = WorldContext;
    if (!Runtime::Exec(self, "archon_debug_function_library_C", "SplitStringIntoOutputArray", &p, (unsigned)sizeof(p))) return;
    OutputArray = p.OutputArray;
}

} // namespace Call
} // namespace CndaunTless
