// Dauntless 1.14.7 — package DatasmithContent 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "DatasmithContent_functions.hpp"

namespace CndaunTless {
namespace Call {

struct DatasmithAssetUserData* Call_DatasmithContentBlueprintLibrary_GetDatasmithUserData(void* self, struct Object* Object) {
    Params::DatasmithContentBlueprintLibrary_GetDatasmithUserData p{};
    p.Object_ = Object;
    if (!Runtime::Exec(self, "DatasmithContentBlueprintLibrary", "GetDatasmithUserData", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

void Call_DatasmithContentBlueprintLibrary_GetDatasmithUserDataKeysAndValuesForValue(void* self, struct Object* Object, FString StringToMatch, TArray<FName>& OutKeys, TArray<FString>& OutValues) {
    Params::DatasmithContentBlueprintLibrary_GetDatasmithUserDataKeysAndValuesForValue p{};
    p.Object_ = Object;
    p.StringToMatch = StringToMatch;
    p.OutKeys = OutKeys;
    p.OutValues = OutValues;
    if (!Runtime::Exec(self, "DatasmithContentBlueprintLibrary", "GetDatasmithUserDataKeysAndValuesForValue", &p, (unsigned)sizeof(p))) return;
    OutKeys = p.OutKeys;
    OutValues = p.OutValues;
}

FString Call_DatasmithContentBlueprintLibrary_GetDatasmithUserDataValueForKey(void* self, struct Object* Object, FName Key) {
    Params::DatasmithContentBlueprintLibrary_GetDatasmithUserDataValueForKey p{};
    p.Object_ = Object;
    p.Key = Key;
    if (!Runtime::Exec(self, "DatasmithContentBlueprintLibrary", "GetDatasmithUserDataValueForKey", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

void Call_DatasmithImportedSequencesActor_PlayLevelSequence(void* self, struct LevelSequence* SequenceToPlay) {
    Params::DatasmithImportedSequencesActor_PlayLevelSequence p{};
    p.SequenceToPlay = SequenceToPlay;
    if (!Runtime::Exec(self, "DatasmithImportedSequencesActor", "PlayLevelSequence", &p, (unsigned)sizeof(p))) return;
}

} // namespace Call
} // namespace CndaunTless
