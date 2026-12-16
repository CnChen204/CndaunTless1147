// Dauntless 1.14.7 — package ActorLayerUtilities 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "ActorLayerUtilities_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_LayersBlueprintLibrary_AddActorToLayer(void* self, struct Actor* InActor, FActorLayer& Layer) {
    Params::LayersBlueprintLibrary_AddActorToLayer p{};
    p.InActor = InActor;
    p.Layer = Layer;
    if (!Runtime::Exec(self, "LayersBlueprintLibrary", "AddActorToLayer", &p, (unsigned)sizeof(p))) return;
    Layer = p.Layer;
}

TArray<Actor*> Call_LayersBlueprintLibrary_GetActors(void* self, struct Object* WorldContextObject, FActorLayer& ActorLayer) {
    Params::LayersBlueprintLibrary_GetActors p{};
    p.WorldContextObject = WorldContextObject;
    p.ActorLayer = ActorLayer;
    if (!Runtime::Exec(self, "LayersBlueprintLibrary", "GetActors", &p, (unsigned)sizeof(p))) return {};
    ActorLayer = p.ActorLayer;
    return p.ReturnValue;
}

void Call_LayersBlueprintLibrary_RemoveActorFromLayer(void* self, struct Actor* InActor, FActorLayer& Layer) {
    Params::LayersBlueprintLibrary_RemoveActorFromLayer p{};
    p.InActor = InActor;
    p.Layer = Layer;
    if (!Runtime::Exec(self, "LayersBlueprintLibrary", "RemoveActorFromLayer", &p, (unsigned)sizeof(p))) return;
    Layer = p.Layer;
}

} // namespace Call
} // namespace CndaunTless
