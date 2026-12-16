// Dauntless 1.14.7 — package LocalizationFramework 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "LocalizationFramework_functions.hpp"

namespace CndaunTless {
namespace Call {

FString Call_CharacterBodyTypeStatic_BodyTypeToString(void* self, ECharacterBodyType InBodyType) {
    Params::CharacterBodyTypeStatic_BodyTypeToString p{};
    p.InBodyType = InBodyType;
    if (!Runtime::Exec(self, "CharacterBodyTypeStatic", "BodyTypeToString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECharacterBodyType Call_CharacterBodyTypeStatic_GetNextBodyType(void* self, ECharacterBodyType InBodyType) {
    Params::CharacterBodyTypeStatic_GetNextBodyType p{};
    p.InBodyType = InBodyType;
    if (!Runtime::Exec(self, "CharacterBodyTypeStatic", "GetNextBodyType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECharacterBodyType Call_CharacterBodyTypeStatic_ParseBodyType(void* self, FString InBodyType) {
    Params::CharacterBodyTypeStatic_ParseBodyType p{};
    p.InBodyType = InBodyType;
    if (!Runtime::Exec(self, "CharacterBodyTypeStatic", "ParseBodyType", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FString Call_CharacterGenderStatic_GenderToString(void* self, ECharacterGender InGender) {
    Params::CharacterGenderStatic_GenderToString p{};
    p.InGender = InGender;
    if (!Runtime::Exec(self, "CharacterGenderStatic", "GenderToString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECharacterGender Call_CharacterGenderStatic_GetDefaultGenderIdentity(void* self, ECharacterBodyType BodyType) {
    Params::CharacterGenderStatic_GetDefaultGenderIdentity p{};
    p.BodyType = BodyType;
    if (!Runtime::Exec(self, "CharacterGenderStatic", "GetDefaultGenderIdentity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECharacterGender Call_CharacterGenderStatic_GetNextGenderIdentity(void* self, ECharacterGender InGender) {
    Params::CharacterGenderStatic_GetNextGenderIdentity p{};
    p.InGender = InGender;
    if (!Runtime::Exec(self, "CharacterGenderStatic", "GetNextGenderIdentity", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

ECharacterGender Call_CharacterGenderStatic_ParseGender(void* self, FString InGender) {
    Params::CharacterGenderStatic_ParseGender p{};
    p.InGender = InGender;
    if (!Runtime::Exec(self, "CharacterGenderStatic", "ParseGender", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_DialogLocalizationAsset_CollectLinesToTranslateBlueprint(void* self, TArray<FDialogTextForTranslation>& ToTranslate) {
    Params::DialogLocalizationAsset_CollectLinesToTranslateBlueprint p{};
    p.ToTranslate = ToTranslate;
    if (!Runtime::Exec(self, "DialogLocalizationAsset", "CollectLinesToTranslateBlueprint", &p, (unsigned)sizeof(p))) return;
    ToTranslate = p.ToTranslate;
}

void Call_DialogLocalizationAssetLibrary_RegisterClassForLocalization(void* self, struct Object* LocAsset) {
    Params::DialogLocalizationAssetLibrary_RegisterClassForLocalization p{};
    p.LocAsset = LocAsset;
    if (!Runtime::Exec(self, "DialogLocalizationAssetLibrary", "RegisterClassForLocalization", &p, (unsigned)sizeof(p))) return;
}

void Call_DialogLocalizationContextCollector_CollectContextBlueprint(void* self, struct Object* TargetObject, TMap<FString, FString>& LocalizationContext) {
    Params::DialogLocalizationContextCollector_CollectContextBlueprint p{};
    p.TargetObject = TargetObject;
    p.LocalizationContext = LocalizationContext;
    if (!Runtime::Exec(self, "DialogLocalizationContextCollector", "CollectContextBlueprint", &p, (unsigned)sizeof(p))) return;
    LocalizationContext = p.LocalizationContext;
}

void Call_DialogLocalizationContextCollectorStatic_CollectContextFrom(void* self, struct Object* Object, TMap<FString, FString>& LocalizationContext) {
    Params::DialogLocalizationContextCollectorStatic_CollectContextFrom p{};
    p.Object_ = Object;
    p.LocalizationContext = LocalizationContext;
    if (!Runtime::Exec(self, "DialogLocalizationContextCollectorStatic", "CollectContextFrom", &p, (unsigned)sizeof(p))) return;
    LocalizationContext = p.LocalizationContext;
}

FDialogTextForTranslation Call_DialogStatics_CreateFullLocalizationData(void* self, FDialogText& LocData, struct CharacterInfo* Speaker, struct CharacterInfo* Addressee) {
    Params::DialogStatics_CreateFullLocalizationData p{};
    p.LocData = LocData;
    p.Speaker = Speaker;
    p.Addressee = Addressee;
    if (!Runtime::Exec(self, "DialogStatics", "CreateFullLocalizationData", &p, (unsigned)sizeof(p))) return {};
    LocData = p.LocData;
    return p.ReturnValue;
}

FText Call_DialogStatics_GetLocalizedText(void* self, struct CharacterInfo* Speaker, FDialogText& Line, ECharacterGender AddresseeGender) {
    Params::DialogStatics_GetLocalizedText p{};
    p.Speaker = Speaker;
    p.Line = Line;
    p.AddresseeGender = AddresseeGender;
    if (!Runtime::Exec(self, "DialogStatics", "GetLocalizedText", &p, (unsigned)sizeof(p))) return {};
    Line = p.Line;
    return p.ReturnValue;
}

FText Call_DialogStatics_GetLocalizedTextForSpeaker(void* self, ECharacterGender SpeakerGender, FDialogText& Line, ECharacterGender AddresseeGender) {
    Params::DialogStatics_GetLocalizedTextForSpeaker p{};
    p.SpeakerGender = SpeakerGender;
    p.Line = Line;
    p.AddresseeGender = AddresseeGender;
    if (!Runtime::Exec(self, "DialogStatics", "GetLocalizedTextForSpeaker", &p, (unsigned)sizeof(p))) return {};
    Line = p.Line;
    return p.ReturnValue;
}

bool Call_DialogStatics_HasText(void* self, FDialogText& LocData) {
    Params::DialogStatics_HasText p{};
    p.LocData = LocData;
    if (!Runtime::Exec(self, "DialogStatics", "HasText", &p, (unsigned)sizeof(p))) return false;
    LocData = p.LocData;
    return p.ReturnValue;
}

bool Call_TokenSubstitutionInterface_GetTokenSubstitution(void* self, struct Object* WorldContextObject, FName Token, bool IsWithinSubstitution, FString& SubstitutionText, bool& RetainBrackets) {
    Params::TokenSubstitutionInterface_GetTokenSubstitution p{};
    p.WorldContextObject = WorldContextObject;
    p.Token = Token;
    p.IsWithinSubstitution = IsWithinSubstitution;
    p.SubstitutionText = SubstitutionText;
    p.RetainBrackets = RetainBrackets;
    if (!Runtime::Exec(self, "TokenSubstitutionInterface", "GetTokenSubstitution", &p, (unsigned)sizeof(p))) return false;
    SubstitutionText = p.SubstitutionText;
    RetainBrackets = p.RetainBrackets;
    return p.ReturnValue;
}

FText Call_TokenSubstitutionMethods_ReplaceTokens(void* self, struct Object* WorldContextObject, struct Object* CurrentContext, FText& Source, TArray<TScriptInterface<IInterface>>& VariableSubstitutions) {
    Params::TokenSubstitutionMethods_ReplaceTokens p{};
    p.WorldContextObject = WorldContextObject;
    p.CurrentContext = CurrentContext;
    p.Source = Source;
    p.VariableSubstitutions = VariableSubstitutions;
    if (!Runtime::Exec(self, "TokenSubstitutionMethods", "ReplaceTokens", &p, (unsigned)sizeof(p))) return {};
    Source = p.Source;
    VariableSubstitutions = p.VariableSubstitutions;
    return p.ReturnValue;
}

} // namespace Call
} // namespace CndaunTless
