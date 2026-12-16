// Dauntless 1.14.7 — package SteelSeriesGameSense 的函数调用层（P0 补充，见 gen_wrappers_p0.py）
#include "CndaunTlessSDK1147_runtime.hpp"
#include "SteelSeriesGameSense_functions.hpp"

namespace CndaunTless {
namespace Call {

void Call_SSGS_ClientBPLibrary_BindEvent(void* self, FString GameName, FString EventName, int32 MinValue, int32 MaxValue, ESSGS_EventIconId iconId, struct SSGS_HandlerCollection*& handlers, bool valueOptional) {
    Params::SSGS_ClientBPLibrary_BindEvent p{};
    p.GameName = GameName;
    p.EventName = EventName;
    p.MinValue = MinValue;
    p.MaxValue = MaxValue;
    p.iconId = iconId;
    p.handlers = handlers;
    p.valueOptional = valueOptional;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "BindEvent", &p, (unsigned)sizeof(p))) return;
    handlers = p.handlers;
}

void Call_SSGS_ClientBPLibrary_RegisterEvent(void* self, FString GameName, FString EventName, int32 MinValue, int32 MaxValue, ESSGS_EventIconId iconId, bool valueOptional) {
    Params::SSGS_ClientBPLibrary_RegisterEvent p{};
    p.GameName = GameName;
    p.EventName = EventName;
    p.MinValue = MinValue;
    p.MaxValue = MaxValue;
    p.iconId = iconId;
    p.valueOptional = valueOptional;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "RegisterEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_SSGS_ClientBPLibrary_RegisterGame(void* self, FString GameName, FString gameDisplayName, FString developer) {
    Params::SSGS_ClientBPLibrary_RegisterGame p{};
    p.GameName = GameName;
    p.gameDisplayName = gameDisplayName;
    p.developer = developer;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "RegisterGame", &p, (unsigned)sizeof(p))) return;
}

void Call_SSGS_ClientBPLibrary_RemoveEvent(void* self, FString GameName, FString EventName) {
    Params::SSGS_ClientBPLibrary_RemoveEvent p{};
    p.GameName = GameName;
    p.EventName = EventName;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "RemoveEvent", &p, (unsigned)sizeof(p))) return;
}

void Call_SSGS_ClientBPLibrary_RemoveGame(void* self, FString GameName) {
    Params::SSGS_ClientBPLibrary_RemoveGame p{};
    p.GameName = GameName;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "RemoveGame", &p, (unsigned)sizeof(p))) return;
}

void Call_SSGS_ClientBPLibrary_SendEvent(void* self, FString GameName, FString EventName, FSSGS_EventData& Data) {
    Params::SSGS_ClientBPLibrary_SendEvent p{};
    p.GameName = GameName;
    p.EventName = EventName;
    p.Data = Data;
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "SendEvent", &p, (unsigned)sizeof(p))) return;
    Data = p.Data;
}

bool Call_SSGS_ClientBPLibrary_Start(void* self) {
    Params::SSGS_ClientBPLibrary_Start p{};
    if (!Runtime::Exec(self, "SSGS_ClientBPLibrary", "Start", &p, (unsigned)sizeof(p))) return false;
    return p.ReturnValue;
}

struct SSGS_ColorEffectSpecificationGradient* Call_SSGS_ColorEffectSpecificationGradient_MakeGradientColorEffect(void* self, FSSGS_RGB& Zero, FSSGS_RGB& hundred) {
    Params::SSGS_ColorEffectSpecificationGradient_MakeGradientColorEffect p{};
    p.Zero = Zero;
    p.hundred = hundred;
    if (!Runtime::Exec(self, "SSGS_ColorEffectSpecificationGradient", "MakeGradientColorEffect", &p, (unsigned)sizeof(p))) return nullptr;
    Zero = p.Zero;
    hundred = p.hundred;
    return p.ReturnValue;
}

FSSGS_ColorRange Call_SSGS_ColorEffectSpecificationRanges_MakeGradientColorRange(void* self, int32 Low, int32 High, FSSGS_RGB& Zero, FSSGS_RGB& hundred) {
    Params::SSGS_ColorEffectSpecificationRanges_MakeGradientColorRange p{};
    p.Low = Low;
    p.High = High;
    p.Zero = Zero;
    p.hundred = hundred;
    if (!Runtime::Exec(self, "SSGS_ColorEffectSpecificationRanges", "MakeGradientColorRange", &p, (unsigned)sizeof(p))) return {};
    Zero = p.Zero;
    hundred = p.hundred;
    return p.ReturnValue;
}

struct SSGS_ColorEffectSpecificationRanges* Call_SSGS_ColorEffectSpecificationRanges_MakeRangeColorEffect(void* self, TArray<FSSGS_ColorRange>& V) {
    Params::SSGS_ColorEffectSpecificationRanges_MakeRangeColorEffect p{};
    p.V = V;
    if (!Runtime::Exec(self, "SSGS_ColorEffectSpecificationRanges", "MakeRangeColorEffect", &p, (unsigned)sizeof(p))) return nullptr;
    V = p.V;
    return p.ReturnValue;
}

FSSGS_ColorRange Call_SSGS_ColorEffectSpecificationRanges_MakeStaticColorRange(void* self, int32 Low, int32 High, FSSGS_RGB& Color) {
    Params::SSGS_ColorEffectSpecificationRanges_MakeStaticColorRange p{};
    p.Low = Low;
    p.High = High;
    p.Color = Color;
    if (!Runtime::Exec(self, "SSGS_ColorEffectSpecificationRanges", "MakeStaticColorRange", &p, (unsigned)sizeof(p))) return {};
    Color = p.Color;
    return p.ReturnValue;
}

struct SSGS_ColorEffectSpecificationStatic* Call_SSGS_ColorEffectSpecificationStatic_MakeStaticColorEffect(void* self, FSSGS_RGB& Color) {
    Params::SSGS_ColorEffectSpecificationStatic_MakeStaticColorEffect p{};
    p.Color = Color;
    if (!Runtime::Exec(self, "SSGS_ColorEffectSpecificationStatic", "MakeStaticColorEffect", &p, (unsigned)sizeof(p))) return nullptr;
    Color = p.Color;
    return p.ReturnValue;
}

struct SSGS_FrameObject* Call_SSGS_FrameObject_MakeFrameObject(void* self, TArray<FSSGS_KeyValuePair>& properties) {
    Params::SSGS_FrameObject_MakeFrameObject p{};
    p.properties = properties;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakeFrameObject", &p, (unsigned)sizeof(p))) return nullptr;
    properties = p.properties;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyBool(void* self, FString Name, bool Value) {
    Params::SSGS_FrameObject_MakePropertyBool p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyBool", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyBoolArray(void* self, FString Name, TArray<bool>& Value) {
    Params::SSGS_FrameObject_MakePropertyBoolArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyBoolArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyByte(void* self, FString Name, uint8_t Value) {
    Params::SSGS_FrameObject_MakePropertyByte p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyByte", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyByteArray(void* self, FString Name, TArray<uint8_t>& Value) {
    Params::SSGS_FrameObject_MakePropertyByteArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyByteArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyFloat(void* self, FString Name, float Value) {
    Params::SSGS_FrameObject_MakePropertyFloat p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyFloat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyFloatArray(void* self, FString Name, TArray<float>& Value) {
    Params::SSGS_FrameObject_MakePropertyFloatArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyFloatArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyInt(void* self, FString Name, int32 Value) {
    Params::SSGS_FrameObject_MakePropertyInt p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyInt", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyIntArray(void* self, FString Name, TArray<int32>& Value) {
    Params::SSGS_FrameObject_MakePropertyIntArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyIntArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyObject(void* self, FString Name, TArray<FSSGS_KeyValuePair>& objectProperties) {
    Params::SSGS_FrameObject_MakePropertyObject p{};
    p.Name = Name;
    p.objectProperties = objectProperties;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyObject", &p, (unsigned)sizeof(p))) return {};
    objectProperties = p.objectProperties;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyObjectArray(void* self, FString Name, TArray<FSSGS_PropertyContainer>& Value) {
    Params::SSGS_FrameObject_MakePropertyObjectArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyObjectArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyString(void* self, FString Name, FString Value) {
    Params::SSGS_FrameObject_MakePropertyString p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyString", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_KeyValuePair Call_SSGS_FrameObject_MakePropertyStringArray(void* self, FString Name, TArray<FString>& Value) {
    Params::SSGS_FrameObject_MakePropertyStringArray p{};
    p.Name = Name;
    p.Value = Value;
    if (!Runtime::Exec(self, "SSGS_FrameObject", "MakePropertyStringArray", &p, (unsigned)sizeof(p))) return {};
    Value = p.Value;
    return p.ReturnValue;
}

void Call_SSGS_HandlerCollection_AddColorHandler(void* self, FSSGS_IlluminationDeviceZone& deviceZone, ESSGS_IlluminationMode Mode, struct SSGS_ColorEffectSpecification*& colorSpec, struct SSGS_RateSpecification* rateSpec) {
    Params::SSGS_HandlerCollection_AddColorHandler p{};
    p.deviceZone = deviceZone;
    p.Mode = Mode;
    p.colorSpec = colorSpec;
    p.rateSpec = rateSpec;
    if (!Runtime::Exec(self, "SSGS_HandlerCollection", "AddColorHandler", &p, (unsigned)sizeof(p))) return;
    deviceZone = p.deviceZone;
    colorSpec = p.colorSpec;
}

void Call_SSGS_HandlerCollection_AddScreenHandler(void* self, FSSGS_ScreenDeviceZone& deviceZone, struct SSGS_ScreenDataSpecification*& pattern) {
    Params::SSGS_HandlerCollection_AddScreenHandler p{};
    p.deviceZone = deviceZone;
    p.pattern = pattern;
    if (!Runtime::Exec(self, "SSGS_HandlerCollection", "AddScreenHandler", &p, (unsigned)sizeof(p))) return;
    deviceZone = p.deviceZone;
    pattern = p.pattern;
}

void Call_SSGS_HandlerCollection_AddTactileHandler(void* self, FSSGS_TactileDeviceZone& deviceZone, struct SSGS_TactilePatternSpecification*& pattern, struct SSGS_RateSpecification* Rate) {
    Params::SSGS_HandlerCollection_AddTactileHandler p{};
    p.deviceZone = deviceZone;
    p.pattern = pattern;
    p.Rate = Rate;
    if (!Runtime::Exec(self, "SSGS_HandlerCollection", "AddTactileHandler", &p, (unsigned)sizeof(p))) return;
    deviceZone = p.deviceZone;
    pattern = p.pattern;
}

struct SSGS_HandlerCollection* Call_SSGS_HandlerCollection_MakeHandlerCollection(void* self) {
    Params::SSGS_HandlerCollection_MakeHandlerCollection p{};
    if (!Runtime::Exec(self, "SSGS_HandlerCollection", "MakeHandlerCollection", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_headset_earcups(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_headset_earcups p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_headset_earcups", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_indicator_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_indicator_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_indicator_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_keyboad_function_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_keyboad_function_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_keyboad_function_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_keyboad_keypad(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_keyboad_keypad p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_keyboad_keypad", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_keyboad_macro_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_keyboad_macro_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_keyboad_macro_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_keyboad_main_keyboard(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_keyboad_main_keyboard p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_keyboad_main_keyboard", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_keyboad_number_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_keyboad_number_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_keyboad_number_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_mouse_logo(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_mouse_logo p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_mouse_logo", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_mouse_wheel(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_mouse_wheel p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_mouse_wheel", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb1zone_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb1zone_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb1zone_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb2zone_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb2zone_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb2zone_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb2zone_two(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb2zone_two p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb2zone_two", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb3zone_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_three(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_three p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb3zone_three", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_two(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb3zone_two p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb3zone_two", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_four(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_four p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb4zone_four", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb4zone_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_three(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_three p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb4zone_three", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_two(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb4zone_two p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb4zone_two", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_five(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_five p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb5zone_five", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_four(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_four p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb5zone_four", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_one(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_one p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb5zone_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_three(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_three p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb5zone_three", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_two(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgb5zone_two p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgb5zone_two", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_a_row(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_a_row p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_a_row", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_all(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_all p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_all", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_arrows(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_arrows p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_arrows", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_custom(void* self, TArray<uint8_t>& V) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_custom p{};
    p.V = V;
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_custom", &p, (unsigned)sizeof(p))) return {};
    V = p.V;
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_function_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_function_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_function_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_keypad(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_keypad p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_keypad", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_keypad_nums(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_keypad_nums p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_keypad_nums", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_macro_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_macro_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_macro_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_main_keyboard(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_main_keyboard p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_main_keyboard", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_nav_cluster(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_nav_cluster p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_nav_cluster", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_number_keys(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_number_keys p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_number_keys", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_q_row(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_q_row p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_q_row", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_IlluminationDeviceZone Call_SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_z_row(void* self) {
    Params::SSGS_IlluminationDeviceZoneFactory_make_rgbperkeyzones_z_row p{};
    if (!Runtime::Exec(self, "SSGS_IlluminationDeviceZoneFactory", "make_rgbperkeyzones_z_row", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SSGS_ImageDataArray* Call_SSGS_ImageDataArray_MakeImageDataFromArray(void* self, TArray<uint8_t>& packedBinaryImage) {
    Params::SSGS_ImageDataArray_MakeImageDataFromArray p{};
    p.packedBinaryImage = packedBinaryImage;
    if (!Runtime::Exec(self, "SSGS_ImageDataArray", "MakeImageDataFromArray", &p, (unsigned)sizeof(p))) return nullptr;
    packedBinaryImage = p.packedBinaryImage;
    return p.ReturnValue;
}

struct SSGS_ImageDataTexture2D* Call_SSGS_ImageDataTexture2D_MakeImageDataFromTexture(void* self, struct Texture2D* Texture) {
    Params::SSGS_ImageDataTexture2D_MakeImageDataFromTexture p{};
    p.Texture = Texture;
    if (!Runtime::Exec(self, "SSGS_ImageDataTexture2D", "MakeImageDataFromTexture", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzz1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzz1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzz1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzz2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzz2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzz2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzz3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzz3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzz3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzz4_40(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzz4_40 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzz4_40", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzz5_20(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzz5_20 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzz5_20", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzzalert1000ms(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzzalert1000ms p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzzalert1000ms", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_buzzalert750ms(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_buzzalert750ms p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_buzzalert750ms", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_doubleclick_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_doubleclick_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_doubleclick_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_doubleclick_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_doubleclick_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_doubleclick_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longbuzzforprogrammaticstopping_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longbuzzforprogrammaticstopping_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longbuzzforprogrammaticstopping_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickmedium1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickmedium2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickmedium3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickmedium3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickstrong1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickstrong2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickstrong3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong4_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharpclickstrong4_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharpclickstrong4_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharptick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharptick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_longdoublesharptick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_longdoublesharptick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_mediumclick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_mediumclick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_mediumclick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_mediumclick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_mediumclick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_mediumclick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_mediumclick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_mediumclick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_mediumclick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingmedium1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingmedium1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingmedium1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingmedium2_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingmedium2_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingmedium2_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingsharp1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingsharp1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingsharp1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingsharp2_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingsharp2_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingsharp2_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingstrong1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingstrong1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingstrong1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_pulsingstrong2_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_pulsingstrong2_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_pulsingstrong2_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharpclick_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharpclick_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharpclick_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharpclick_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharptick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharptick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharptick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharptick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharptick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharptick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_sharptick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_sharptick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_sharptick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickmedium1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickmedium2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickmedium3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickmedium3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickstrong1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickstrong2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickstrong3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong4_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoubleclickstrong4_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoubleclickstrong4_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoublesharptick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoublesharptick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_shortdoublesharptick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_shortdoublesharptick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_smoothhum1nokickorbrakepulse_50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_smoothhum1nokickorbrakepulse_50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_smoothhum1nokickorbrakepulse_50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_smoothhum2nokickorbrakepulse_40(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_smoothhum2nokickorbrakepulse_40 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_smoothhum2nokickorbrakepulse_40", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_smoothhum3nokickorbrakepulse_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_smoothhum3nokickorbrakepulse_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_smoothhum3nokickorbrakepulse_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_smoothhum4nokickorbrakepulse_20(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_smoothhum4nokickorbrakepulse_20 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_smoothhum4nokickorbrakepulse_20", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_smoothhum5nokickorbrakepulse_10(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_smoothhum5nokickorbrakepulse_10 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_smoothhum5nokickorbrakepulse_10", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_softbump_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_softbump_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_softbump_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_softbump_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_softbump_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_softbump_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_softbump_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_softbump_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_softbump_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_softfuzz_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_softfuzz_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_softfuzz_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongbuzz_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongbuzz_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongbuzz_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick4_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick4_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick4_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick_30(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick_30 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick_30", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_strongclick_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_strongclick_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_strongclick_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick4_40(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick4_40 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick4_40", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick5_20(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick5_20 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick5_20", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionclick6_10(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionclick6_10 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionclick6_10", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum1_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum1_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum1_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum2_80(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum2_80 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum2_80", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum3_60(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum3_60 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum3_60", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum4_40(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum4_40 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum4_40", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum5_20(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum5_20 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum5_20", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionhum6_10(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionhum6_10 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionhum6_10", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsharp1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsharp1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsharp2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsharp2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsharp2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsmooth1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsmooth1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsmooth2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownlongsmooth2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownlongsmooth2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsharp1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsharp1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsharp2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsharp2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsharp2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsmooth1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsmooth1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsmooth2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownmediumsmooth2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownmediumsmooth2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsharp1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsharp1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsharp2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsharp2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsharp2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth1_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth1_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsmooth1_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth1_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth1_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsmooth1_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth2_100to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth2_100to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsmooth2_100to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth2_50to0(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampdownshortsmooth2_50to0 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampdownshortsmooth2_50to0", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsharp1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsharp1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsharp2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsharp2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsharp2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsmooth1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsmooth1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsmooth2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampuplongsmooth2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampuplongsmooth2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsharp1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsharp1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsharp2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsharp2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsharp2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsmooth1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsmooth1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsmooth2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupmediumsmooth2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupmediumsmooth2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsharp1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsharp1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsharp2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsharp2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsharp2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth1_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth1_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsmooth1_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth1_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth1_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsmooth1_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth2_0to100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth2_0to100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsmooth2_0to100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth2_0to50(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_transitionrampupshortsmooth2_0to50 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_transitionrampupshortsmooth2_0to50", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_PredefinedTactilePattern Call_SSGS_PredefinedTactilePatternFactory_pattern_tripleclick_100(void* self) {
    Params::SSGS_PredefinedTactilePatternFactory_pattern_tripleclick_100 p{};
    if (!Runtime::Exec(self, "SSGS_PredefinedTactilePatternFactory", "pattern_tripleclick_100", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SSGS_RateSpecification* Call_SSGS_RateSpecification_MakeRangedRate(void* self, TArray<FSSGS_FrequencyRepeatLimitPair>& V) {
    Params::SSGS_RateSpecification_MakeRangedRate p{};
    p.V = V;
    if (!Runtime::Exec(self, "SSGS_RateSpecification", "MakeRangedRate", &p, (unsigned)sizeof(p))) return nullptr;
    V = p.V;
    return p.ReturnValue;
}

struct SSGS_RateSpecification* Call_SSGS_RateSpecification_MakeStaticRate(void* self, int32 frequency, int32 repeat_limit) {
    Params::SSGS_RateSpecification_MakeStaticRate p{};
    p.frequency = frequency;
    p.repeat_limit = repeat_limit;
    if (!Runtime::Exec(self, "SSGS_RateSpecification", "MakeStaticRate", &p, (unsigned)sizeof(p))) return nullptr;
    return p.ReturnValue;
}

FSSGS_LineDataAccessor Call_SSGS_ScreenDataSpecification_MakeContextFrameKeyAccessor(void* self, FString Key) {
    Params::SSGS_ScreenDataSpecification_MakeContextFrameKeyAccessor p{};
    p.Key = Key;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeContextFrameKeyAccessor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_FrameModifiers Call_SSGS_ScreenDataSpecification_MakeFrameModifiers(void* self, int32 length_millis, bool Repeats) {
    Params::SSGS_ScreenDataSpecification_MakeFrameModifiers p{};
    p.length_millis = length_millis;
    p.Repeats = Repeats;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeFrameModifiers", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_FrameModifiers Call_SSGS_ScreenDataSpecification_MakeFrameModifiersWithNoRepeat(void* self, int32 length_millis) {
    Params::SSGS_ScreenDataSpecification_MakeFrameModifiersWithNoRepeat p{};
    p.length_millis = length_millis;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeFrameModifiersWithNoRepeat", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_FrameModifiers Call_SSGS_ScreenDataSpecification_MakeFrameModifiersWithRepeatCount(void* self, int32 length_millis, int32 repeat_count) {
    Params::SSGS_ScreenDataSpecification_MakeFrameModifiersWithRepeatCount p{};
    p.length_millis = length_millis;
    p.repeat_count = repeat_count;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeFrameModifiersWithRepeatCount", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_LineDataAccessor Call_SSGS_ScreenDataSpecification_MakeGoLispExpressionAccessor(void* self, FString expression) {
    Params::SSGS_ScreenDataSpecification_MakeGoLispExpressionAccessor p{};
    p.expression = expression;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeGoLispExpressionAccessor", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_FrameData Call_SSGS_ScreenDataSpecification_MakeImageFrameData(void* self, struct SSGS_ImageDataSource*& Source, FSSGS_ScreenDeviceZone& dz, FSSGS_FrameModifiers frameModifiers) {
    Params::SSGS_ScreenDataSpecification_MakeImageFrameData p{};
    p.Source = Source;
    p.dz = dz;
    p.frameModifiers = frameModifiers;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeImageFrameData", &p, (unsigned)sizeof(p))) return {};
    Source = p.Source;
    dz = p.dz;
    return p.ReturnValue;
}

FSSGS_FrameData Call_SSGS_ScreenDataSpecification_MakeMultiLineFrameData(void* self, TArray<FSSGS_LineData>& lines, FSSGS_FrameModifiers frameModifiers, ESSGS_EventIconId icon_id) {
    Params::SSGS_ScreenDataSpecification_MakeMultiLineFrameData p{};
    p.lines = lines;
    p.frameModifiers = frameModifiers;
    p.icon_id = icon_id;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeMultiLineFrameData", &p, (unsigned)sizeof(p))) return {};
    lines = p.lines;
    return p.ReturnValue;
}

FSSGS_LineData Call_SSGS_ScreenDataSpecification_MakeProgressBarLineData(void* self, FSSGS_LineDataAccessor& accessor) {
    Params::SSGS_ScreenDataSpecification_MakeProgressBarLineData p{};
    p.accessor = accessor;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeProgressBarLineData", &p, (unsigned)sizeof(p))) return {};
    accessor = p.accessor;
    return p.ReturnValue;
}

FSSGS_FrameData Call_SSGS_ScreenDataSpecification_MakeSingleLineFrameData(void* self, FSSGS_LineData& lineData, FSSGS_FrameModifiers frameModifiers, ESSGS_EventIconId icon_id) {
    Params::SSGS_ScreenDataSpecification_MakeSingleLineFrameData p{};
    p.lineData = lineData;
    p.frameModifiers = frameModifiers;
    p.icon_id = icon_id;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeSingleLineFrameData", &p, (unsigned)sizeof(p))) return {};
    lineData = p.lineData;
    return p.ReturnValue;
}

FSSGS_LineData Call_SSGS_ScreenDataSpecification_MakeTextLineData(void* self, FSSGS_LineDataText& textModifiers, FSSGS_LineDataAccessor& accessor) {
    Params::SSGS_ScreenDataSpecification_MakeTextLineData p{};
    p.textModifiers = textModifiers;
    p.accessor = accessor;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecification", "MakeTextLineData", &p, (unsigned)sizeof(p))) return {};
    textModifiers = p.textModifiers;
    accessor = p.accessor;
    return p.ReturnValue;
}

struct SSGS_ScreenDataSpecificationRanges* Call_SSGS_ScreenDataSpecificationRanges_MakeScreenDataRanges(void* self, TArray<FSSGS_FrameDataRange>& datas) {
    Params::SSGS_ScreenDataSpecificationRanges_MakeScreenDataRanges p{};
    p.datas = datas;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecificationRanges", "MakeScreenDataRanges", &p, (unsigned)sizeof(p))) return nullptr;
    datas = p.datas;
    return p.ReturnValue;
}

struct SSGS_ScreenDataSpecificationStatic* Call_SSGS_ScreenDataSpecificationStatic_MakeStaticScreenData(void* self, TArray<FSSGS_FrameData>& datas) {
    Params::SSGS_ScreenDataSpecificationStatic_MakeStaticScreenData p{};
    p.datas = datas;
    if (!Runtime::Exec(self, "SSGS_ScreenDataSpecificationStatic", "MakeStaticScreenData", &p, (unsigned)sizeof(p))) return nullptr;
    datas = p.datas;
    return p.ReturnValue;
}

FSSGS_ScreenDeviceZone Call_SSGS_ScreenDeviceZoneFactory_make_screened_128x36_one(void* self) {
    Params::SSGS_ScreenDeviceZoneFactory_make_screened_128x36_one p{};
    if (!Runtime::Exec(self, "SSGS_ScreenDeviceZoneFactory", "make_screened_128x36_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_ScreenDeviceZone Call_SSGS_ScreenDeviceZoneFactory_make_screened_128x40_one(void* self) {
    Params::SSGS_ScreenDeviceZoneFactory_make_screened_128x40_one p{};
    if (!Runtime::Exec(self, "SSGS_ScreenDeviceZoneFactory", "make_screened_128x40_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_ScreenDeviceZone Call_SSGS_ScreenDeviceZoneFactory_make_screened_128x48_one(void* self) {
    Params::SSGS_ScreenDeviceZoneFactory_make_screened_128x48_one p{};
    if (!Runtime::Exec(self, "SSGS_ScreenDeviceZoneFactory", "make_screened_128x48_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_ScreenDeviceZone Call_SSGS_ScreenDeviceZoneFactory_make_screened_128x52_one(void* self) {
    Params::SSGS_ScreenDeviceZoneFactory_make_screened_128x52_one p{};
    if (!Runtime::Exec(self, "SSGS_ScreenDeviceZoneFactory", "make_screened_128x52_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_ScreenDeviceZone Call_SSGS_ScreenDeviceZoneFactory_make_screened_one(void* self) {
    Params::SSGS_ScreenDeviceZoneFactory_make_screened_one p{};
    if (!Runtime::Exec(self, "SSGS_ScreenDeviceZoneFactory", "make_screened_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_TactileDeviceZone Call_SSGS_TactileDeviceZoneFactory_make_tactile_one(void* self) {
    Params::SSGS_TactileDeviceZoneFactory_make_tactile_one p{};
    if (!Runtime::Exec(self, "SSGS_TactileDeviceZoneFactory", "make_tactile_one", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SSGS_TactilePatternSpecificationRanges* Call_SSGS_TactilePatternSpecificationRanges_MakeRangedTactilePattern(void* self, TArray<FSSGS_TactilePatternRange>& Ranges) {
    Params::SSGS_TactilePatternSpecificationRanges_MakeRangedTactilePattern p{};
    p.Ranges = Ranges;
    if (!Runtime::Exec(self, "SSGS_TactilePatternSpecificationRanges", "MakeRangedTactilePattern", &p, (unsigned)sizeof(p))) return nullptr;
    Ranges = p.Ranges;
    return p.ReturnValue;
}

TArray<FSSGS_TactilePatternStatic> Call_SSGS_TactilePatternSpecificationStatic_MakeStaticEmptyPattern(void* self) {
    Params::SSGS_TactilePatternSpecificationStatic_MakeStaticEmptyPattern p{};
    if (!Runtime::Exec(self, "SSGS_TactilePatternSpecificationStatic", "MakeStaticEmptyPattern", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

struct SSGS_TactilePatternSpecificationStatic* Call_SSGS_TactilePatternSpecificationStatic_MakeStaticTactilePattern(void* self, TArray<FSSGS_TactilePatternStatic>& pattern) {
    Params::SSGS_TactilePatternSpecificationStatic_MakeStaticTactilePattern p{};
    p.pattern = pattern;
    if (!Runtime::Exec(self, "SSGS_TactilePatternSpecificationStatic", "MakeStaticTactilePattern", &p, (unsigned)sizeof(p))) return nullptr;
    pattern = p.pattern;
    return p.ReturnValue;
}

FSSGS_TactilePatternStatic Call_SSGS_TactilePatternSpecificationStatic_MakeStaticWithCustomEffect(void* self, int32 length_ms, int32 delay_ms) {
    Params::SSGS_TactilePatternSpecificationStatic_MakeStaticWithCustomEffect p{};
    p.length_ms = length_ms;
    p.delay_ms = delay_ms;
    if (!Runtime::Exec(self, "SSGS_TactilePatternSpecificationStatic", "MakeStaticWithCustomEffect", &p, (unsigned)sizeof(p))) return {};
    return p.ReturnValue;
}

FSSGS_TactilePatternStatic Call_SSGS_TactilePatternSpecificationStatic_MakeStaticWithPredefinedEffect(void* self, FSSGS_PredefinedTactilePattern& Type, int32 delay_ms) {
    Params::SSGS_TactilePatternSpecificationStatic_MakeStaticWithPredefinedEffect p{};
    p.Type = Type;
    p.delay_ms = delay_ms;
    if (!Runtime::Exec(self, "SSGS_TactilePatternSpecificationStatic", "MakeStaticWithPredefinedEffect", &p, (unsigned)sizeof(p))) return {};
    Type = p.Type;
    return p.ReturnValue;
}

void Call_SSGS_ClientBPLibrary_Stop(void* self) {
    Runtime::Exec(self, "SSGS_ClientBPLibrary", "Stop", nullptr, 0);
}

} // namespace Call
} // namespace CndaunTless
