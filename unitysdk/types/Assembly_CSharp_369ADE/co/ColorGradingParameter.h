#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/co/ColorGradingGradual.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_COLORGRADINGPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10B9B0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct ColorGradingParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50460u;
    static constexpr ::std::size_t kSize = 0x16Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorGradingMethodEnable = 0x0u;
    static constexpr ::std::size_t kField_LevelHighlightTone = 0x4u;
    static constexpr ::std::size_t kField_LevelShadowTone = 0x8u;
    static constexpr ::std::size_t kField_LevelColor = 0xCu;
    static constexpr ::std::size_t kField_ColorSaturationGlobalOverrideState = 0x1Cu;
    static constexpr ::std::size_t kField_ColorSaturationGlobalColor = 0x20u;
    static constexpr ::std::size_t kField_ColorSaturationGlobalValue = 0x30u;
    static constexpr ::std::size_t kField_ColorContrastGlobalOverrideState = 0x34u;
    static constexpr ::std::size_t kField_ColorContrastGlobalColor = 0x38u;
    static constexpr ::std::size_t kField_ColorContrastGlobalValue = 0x48u;
    static constexpr ::std::size_t kField_ColorGainGlobalOverrideState = 0x4Cu;
    static constexpr ::std::size_t kField_ColorGainGlobalColor = 0x50u;
    static constexpr ::std::size_t kField_ColorGainGlobalValue = 0x60u;
    static constexpr ::std::size_t kField_ColorSaturationShadowOverrideState = 0x64u;
    static constexpr ::std::size_t kField_ColorSaturationShadowColor = 0x68u;
    static constexpr ::std::size_t kField_ColorSaturationShadowValue = 0x78u;
    static constexpr ::std::size_t kField_ColorContrastShadowOverrideState = 0x7Cu;
    static constexpr ::std::size_t kField_ColorContrastShadowColor = 0x80u;
    static constexpr ::std::size_t kField_ColorContrastShadowValue = 0x90u;
    static constexpr ::std::size_t kField_ColorGainShadowOverrideState = 0x94u;
    static constexpr ::std::size_t kField_ColorGainShadowColor = 0x98u;
    static constexpr ::std::size_t kField_ColorGainShadowValue = 0xA8u;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneOverrideState = 0xACu;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneColor = 0xB0u;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneValue = 0xC0u;
    static constexpr ::std::size_t kField_ColorContrastMidtoneOverrideState = 0xC4u;
    static constexpr ::std::size_t kField_ColorContrastMidtoneColor = 0xC8u;
    static constexpr ::std::size_t kField_ColorContrastMidtoneValue = 0xD8u;
    static constexpr ::std::size_t kField_ColorGainMidtoneOverrideState = 0xDCu;
    static constexpr ::std::size_t kField_ColorGainMidtoneColor = 0xE0u;
    static constexpr ::std::size_t kField_ColorGainMidtoneValue = 0xF0u;
    static constexpr ::std::size_t kField_ColorSaturationHighlightOverrideState = 0xF4u;
    static constexpr ::std::size_t kField_ColorSaturationHighlightColor = 0xF8u;
    static constexpr ::std::size_t kField_ColorSaturationHighlightValue = 0x108u;
    static constexpr ::std::size_t kField_ColorContrastHighlightOverrideState = 0x10Cu;
    static constexpr ::std::size_t kField_ColorContrastHighlightColor = 0x110u;
    static constexpr ::std::size_t kField_ColorContrastHighlightValue = 0x120u;
    static constexpr ::std::size_t kField_ColorGainHighlightOverrideState = 0x124u;
    static constexpr ::std::size_t kField_ColorGainHighlightColor = 0x128u;
    static constexpr ::std::size_t kField_ColorGainHighlightValue = 0x138u;
    static constexpr ::std::size_t kField_ColorGradingGradualParamOverrideState = 0x13Cu;
    static constexpr ::std::size_t kField_ColorGradingGradualParam = 0x140u;
    static constexpr ::std::size_t kField_CenterXOverrideState = 0x144u;
    static constexpr ::std::size_t kField_CenterX = 0x148u;
    static constexpr ::std::size_t kField_CenterYOverrideState = 0x14Cu;
    static constexpr ::std::size_t kField_CenterY = 0x150u;
    static constexpr ::std::size_t kField_StartRadiusOverrideState = 0x154u;
    static constexpr ::std::size_t kField_StartRadius = 0x158u;
    static constexpr ::std::size_t kField_BlendRadiusOverrideState = 0x15Cu;
    static constexpr ::std::size_t kField_BlendRadius = 0x160u;
    static constexpr ::std::size_t kField_AngleOverrideState = 0x164u;
    static constexpr ::std::size_t kField_Angle = 0x168u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingParameter_TypeDefinitionIndex = 50460u;
#pragma pack(push, 1)
struct ColorGradingParameter {
    ::System::Boolean ColorGradingMethodEnable; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single LevelHighlightTone; // 0x4
    ::System::Single LevelShadowTone; // 0x8
    ::UnityEngine::Color LevelColor; // 0xC
    ::System::Boolean ColorSaturationGlobalOverrideState; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Color ColorSaturationGlobalColor; // 0x20
    ::System::Single ColorSaturationGlobalValue; // 0x30
    ::System::Boolean ColorContrastGlobalOverrideState; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Color ColorContrastGlobalColor; // 0x38
    ::System::Single ColorContrastGlobalValue; // 0x48
    ::System::Boolean ColorGainGlobalOverrideState; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Color ColorGainGlobalColor; // 0x50
    ::System::Single ColorGainGlobalValue; // 0x60
    ::System::Boolean ColorSaturationShadowOverrideState; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Color ColorSaturationShadowColor; // 0x68
    ::System::Single ColorSaturationShadowValue; // 0x78
    ::System::Boolean ColorContrastShadowOverrideState; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color ColorContrastShadowColor; // 0x80
    ::System::Single ColorContrastShadowValue; // 0x90
    ::System::Boolean ColorGainShadowOverrideState; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::UnityEngine::Color ColorGainShadowColor; // 0x98
    ::System::Single ColorGainShadowValue; // 0xA8
    ::System::Boolean ColorSaturationMidtoneOverrideState; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::UnityEngine::Color ColorSaturationMidtoneColor; // 0xB0
    ::System::Single ColorSaturationMidtoneValue; // 0xC0
    ::System::Boolean ColorContrastMidtoneOverrideState; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Color ColorContrastMidtoneColor; // 0xC8
    ::System::Single ColorContrastMidtoneValue; // 0xD8
    ::System::Boolean ColorGainMidtoneOverrideState; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::Color ColorGainMidtoneColor; // 0xE0
    ::System::Single ColorGainMidtoneValue; // 0xF0
    ::System::Boolean ColorSaturationHighlightOverrideState; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Color ColorSaturationHighlightColor; // 0xF8
    ::System::Single ColorSaturationHighlightValue; // 0x108
    ::System::Boolean ColorContrastHighlightOverrideState; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::UnityEngine::Color ColorContrastHighlightColor; // 0x110
    ::System::Single ColorContrastHighlightValue; // 0x120
    ::System::Boolean ColorGainHighlightOverrideState; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::UnityEngine::Color ColorGainHighlightColor; // 0x128
    ::System::Single ColorGainHighlightValue; // 0x138
    ::System::Boolean ColorGradingGradualParamOverrideState; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::RPG::CustomRP::ColorGradingGradual ColorGradingGradualParam; // 0x140
    ::System::Boolean CenterXOverrideState; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Single CenterX; // 0x148
    ::System::Boolean CenterYOverrideState; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::System::Single CenterY; // 0x150
    ::System::Boolean StartRadiusOverrideState; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::System::Single StartRadius; // 0x158
    ::System::Boolean BlendRadiusOverrideState; // 0x15C
    ::std::uint8_t _pad_0x15D[0x3];
    ::System::Single BlendRadius; // 0x160
    ::System::Boolean AngleOverrideState; // 0x164
    ::std::uint8_t _pad_0x165[0x3];
    ::System::Single Angle; // 0x168
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_COLORGRADINGPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_COLORGRADINGPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingParameter) == 0x16C, "ColorGradingParameter size mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGradingMethodEnable) == 0x0, "ColorGradingParameter.ColorGradingMethodEnable offset mismatch");
static_assert(offsetof(ColorGradingParameter, LevelHighlightTone) == 0x4, "ColorGradingParameter.LevelHighlightTone offset mismatch");
static_assert(offsetof(ColorGradingParameter, LevelShadowTone) == 0x8, "ColorGradingParameter.LevelShadowTone offset mismatch");
static_assert(offsetof(ColorGradingParameter, LevelColor) == 0xC, "ColorGradingParameter.LevelColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationGlobalOverrideState) == 0x1C, "ColorGradingParameter.ColorSaturationGlobalOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationGlobalColor) == 0x20, "ColorGradingParameter.ColorSaturationGlobalColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationGlobalValue) == 0x30, "ColorGradingParameter.ColorSaturationGlobalValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastGlobalOverrideState) == 0x34, "ColorGradingParameter.ColorContrastGlobalOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastGlobalColor) == 0x38, "ColorGradingParameter.ColorContrastGlobalColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastGlobalValue) == 0x48, "ColorGradingParameter.ColorContrastGlobalValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainGlobalOverrideState) == 0x4C, "ColorGradingParameter.ColorGainGlobalOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainGlobalColor) == 0x50, "ColorGradingParameter.ColorGainGlobalColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainGlobalValue) == 0x60, "ColorGradingParameter.ColorGainGlobalValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationShadowOverrideState) == 0x64, "ColorGradingParameter.ColorSaturationShadowOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationShadowColor) == 0x68, "ColorGradingParameter.ColorSaturationShadowColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationShadowValue) == 0x78, "ColorGradingParameter.ColorSaturationShadowValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastShadowOverrideState) == 0x7C, "ColorGradingParameter.ColorContrastShadowOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastShadowColor) == 0x80, "ColorGradingParameter.ColorContrastShadowColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastShadowValue) == 0x90, "ColorGradingParameter.ColorContrastShadowValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainShadowOverrideState) == 0x94, "ColorGradingParameter.ColorGainShadowOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainShadowColor) == 0x98, "ColorGradingParameter.ColorGainShadowColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainShadowValue) == 0xA8, "ColorGradingParameter.ColorGainShadowValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationMidtoneOverrideState) == 0xAC, "ColorGradingParameter.ColorSaturationMidtoneOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationMidtoneColor) == 0xB0, "ColorGradingParameter.ColorSaturationMidtoneColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationMidtoneValue) == 0xC0, "ColorGradingParameter.ColorSaturationMidtoneValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastMidtoneOverrideState) == 0xC4, "ColorGradingParameter.ColorContrastMidtoneOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastMidtoneColor) == 0xC8, "ColorGradingParameter.ColorContrastMidtoneColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastMidtoneValue) == 0xD8, "ColorGradingParameter.ColorContrastMidtoneValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainMidtoneOverrideState) == 0xDC, "ColorGradingParameter.ColorGainMidtoneOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainMidtoneColor) == 0xE0, "ColorGradingParameter.ColorGainMidtoneColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainMidtoneValue) == 0xF0, "ColorGradingParameter.ColorGainMidtoneValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationHighlightOverrideState) == 0xF4, "ColorGradingParameter.ColorSaturationHighlightOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationHighlightColor) == 0xF8, "ColorGradingParameter.ColorSaturationHighlightColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorSaturationHighlightValue) == 0x108, "ColorGradingParameter.ColorSaturationHighlightValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastHighlightOverrideState) == 0x10C, "ColorGradingParameter.ColorContrastHighlightOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastHighlightColor) == 0x110, "ColorGradingParameter.ColorContrastHighlightColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorContrastHighlightValue) == 0x120, "ColorGradingParameter.ColorContrastHighlightValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainHighlightOverrideState) == 0x124, "ColorGradingParameter.ColorGainHighlightOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainHighlightColor) == 0x128, "ColorGradingParameter.ColorGainHighlightColor offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGainHighlightValue) == 0x138, "ColorGradingParameter.ColorGainHighlightValue offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGradingGradualParamOverrideState) == 0x13C, "ColorGradingParameter.ColorGradingGradualParamOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, ColorGradingGradualParam) == 0x140, "ColorGradingParameter.ColorGradingGradualParam offset mismatch");
static_assert(offsetof(ColorGradingParameter, CenterXOverrideState) == 0x144, "ColorGradingParameter.CenterXOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, CenterX) == 0x148, "ColorGradingParameter.CenterX offset mismatch");
static_assert(offsetof(ColorGradingParameter, CenterYOverrideState) == 0x14C, "ColorGradingParameter.CenterYOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, CenterY) == 0x150, "ColorGradingParameter.CenterY offset mismatch");
static_assert(offsetof(ColorGradingParameter, StartRadiusOverrideState) == 0x154, "ColorGradingParameter.StartRadiusOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, StartRadius) == 0x158, "ColorGradingParameter.StartRadius offset mismatch");
static_assert(offsetof(ColorGradingParameter, BlendRadiusOverrideState) == 0x15C, "ColorGradingParameter.BlendRadiusOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, BlendRadius) == 0x160, "ColorGradingParameter.BlendRadius offset mismatch");
static_assert(offsetof(ColorGradingParameter, AngleOverrideState) == 0x164, "ColorGradingParameter.AngleOverrideState offset mismatch");
static_assert(offsetof(ColorGradingParameter, Angle) == 0x168, "ColorGradingParameter.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
