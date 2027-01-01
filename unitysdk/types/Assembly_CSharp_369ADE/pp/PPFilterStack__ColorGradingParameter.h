#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/co/ColorGradingGradual.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x107A00)
#define RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x107A10)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__ColorGradingParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54052u;
    static constexpr ::std::size_t kSize = 0x184u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorGradingMethodEnable = 0x0u;
    static constexpr ::std::size_t kField_ColorCorrectionShadowMaxOverrideState = 0x1u;
    static constexpr ::std::size_t kField_ColorCorrectionShadowMax = 0x4u;
    static constexpr ::std::size_t kField_LevelHighlightToneOverrideState = 0x8u;
    static constexpr ::std::size_t kField_LevelHighlightTone = 0xCu;
    static constexpr ::std::size_t kField_ColorCorrectionHighlightMinOverrideState = 0x10u;
    static constexpr ::std::size_t kField_ColorCorrectionHighlightMin = 0x14u;
    static constexpr ::std::size_t kField_LevelShadowToneOverrideState = 0x18u;
    static constexpr ::std::size_t kField_LevelShadowTone = 0x1Cu;
    static constexpr ::std::size_t kField_LevelColorOverrideState = 0x20u;
    static constexpr ::std::size_t kField_LevelColor = 0x24u;
    static constexpr ::std::size_t kField_ColorSaturationGlobalOverrideState = 0x34u;
    static constexpr ::std::size_t kField_ColorSaturationGlobalColor = 0x38u;
    static constexpr ::std::size_t kField_ColorSaturationGlobalValue = 0x48u;
    static constexpr ::std::size_t kField_ColorContrastGlobalOverrideState = 0x4Cu;
    static constexpr ::std::size_t kField_ColorContrastGlobalColor = 0x50u;
    static constexpr ::std::size_t kField_ColorContrastGlobalValue = 0x60u;
    static constexpr ::std::size_t kField_ColorGainGlobalOverrideState = 0x64u;
    static constexpr ::std::size_t kField_ColorGainGlobalColor = 0x68u;
    static constexpr ::std::size_t kField_ColorGainGlobalValue = 0x78u;
    static constexpr ::std::size_t kField_ColorSaturationShadowOverrideState = 0x7Cu;
    static constexpr ::std::size_t kField_ColorSaturationShadowColor = 0x80u;
    static constexpr ::std::size_t kField_ColorSaturationShadowValue = 0x90u;
    static constexpr ::std::size_t kField_ColorContrastShadowOverrideState = 0x94u;
    static constexpr ::std::size_t kField_ColorContrastShadowColor = 0x98u;
    static constexpr ::std::size_t kField_ColorContrastShadowValue = 0xA8u;
    static constexpr ::std::size_t kField_ColorGainShadowOverrideState = 0xACu;
    static constexpr ::std::size_t kField_ColorGainShadowColor = 0xB0u;
    static constexpr ::std::size_t kField_ColorGainShadowValue = 0xC0u;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneOverrideState = 0xC4u;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneColor = 0xC8u;
    static constexpr ::std::size_t kField_ColorSaturationMidtoneValue = 0xD8u;
    static constexpr ::std::size_t kField_ColorContrastMidtoneOverrideState = 0xDCu;
    static constexpr ::std::size_t kField_ColorContrastMidtoneColor = 0xE0u;
    static constexpr ::std::size_t kField_ColorContrastMidtoneValue = 0xF0u;
    static constexpr ::std::size_t kField_ColorGainMidtoneOverrideState = 0xF4u;
    static constexpr ::std::size_t kField_ColorGainMidtoneColor = 0xF8u;
    static constexpr ::std::size_t kField_ColorGainMidtoneValue = 0x108u;
    static constexpr ::std::size_t kField_ColorSaturationHighlightOverrideState = 0x10Cu;
    static constexpr ::std::size_t kField_ColorSaturationHighlightColor = 0x110u;
    static constexpr ::std::size_t kField_ColorSaturationHighlightValue = 0x120u;
    static constexpr ::std::size_t kField_ColorContrastHighlightOverrideState = 0x124u;
    static constexpr ::std::size_t kField_ColorContrastHighlightColor = 0x128u;
    static constexpr ::std::size_t kField_ColorContrastHighlightValue = 0x138u;
    static constexpr ::std::size_t kField_ColorGainHighlightOverrideState = 0x13Cu;
    static constexpr ::std::size_t kField_ColorGainHighlightColor = 0x140u;
    static constexpr ::std::size_t kField_ColorGainHighlightValue = 0x150u;
    static constexpr ::std::size_t kField_ColorGradingGradualParamOverrideState = 0x154u;
    static constexpr ::std::size_t kField_ColorGradingGradualParam = 0x158u;
    static constexpr ::std::size_t kField_CenterXOverrideState = 0x15Cu;
    static constexpr ::std::size_t kField_CenterX = 0x160u;
    static constexpr ::std::size_t kField_CenterYOverrideState = 0x164u;
    static constexpr ::std::size_t kField_CenterY = 0x168u;
    static constexpr ::std::size_t kField_StartRadiusOverrideState = 0x16Cu;
    static constexpr ::std::size_t kField_StartRadius = 0x170u;
    static constexpr ::std::size_t kField_BlendRadiusOverrideState = 0x174u;
    static constexpr ::std::size_t kField_BlendRadius = 0x178u;
    static constexpr ::std::size_t kField_AngleOverrideState = 0x17Cu;
    static constexpr ::std::size_t kField_Angle = 0x180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x107A00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x107A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__ColorGradingParameter_TypeDefinitionIndex = 54052u;
#pragma pack(push, 1)
struct PPFilterStack__ColorGradingParameter {
    ::System::Boolean ColorGradingMethodEnable; // 0x0
    ::System::Boolean ColorCorrectionShadowMaxOverrideState; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::System::Single ColorCorrectionShadowMax; // 0x4
    ::System::Boolean LevelHighlightToneOverrideState; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single LevelHighlightTone; // 0xC
    ::System::Boolean ColorCorrectionHighlightMinOverrideState; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single ColorCorrectionHighlightMin; // 0x14
    ::System::Boolean LevelShadowToneOverrideState; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single LevelShadowTone; // 0x1C
    ::System::Boolean LevelColorOverrideState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Color LevelColor; // 0x24
    ::System::Boolean ColorSaturationGlobalOverrideState; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Vector4 ColorSaturationGlobalColor; // 0x38
    ::System::Single ColorSaturationGlobalValue; // 0x48
    ::System::Boolean ColorContrastGlobalOverrideState; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Vector4 ColorContrastGlobalColor; // 0x50
    ::System::Single ColorContrastGlobalValue; // 0x60
    ::System::Boolean ColorGainGlobalOverrideState; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Vector4 ColorGainGlobalColor; // 0x68
    ::System::Single ColorGainGlobalValue; // 0x78
    ::System::Boolean ColorSaturationShadowOverrideState; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Vector4 ColorSaturationShadowColor; // 0x80
    ::System::Single ColorSaturationShadowValue; // 0x90
    ::System::Boolean ColorContrastShadowOverrideState; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::UnityEngine::Vector4 ColorContrastShadowColor; // 0x98
    ::System::Single ColorContrastShadowValue; // 0xA8
    ::System::Boolean ColorGainShadowOverrideState; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::UnityEngine::Vector4 ColorGainShadowColor; // 0xB0
    ::System::Single ColorGainShadowValue; // 0xC0
    ::System::Boolean ColorSaturationMidtoneOverrideState; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Vector4 ColorSaturationMidtoneColor; // 0xC8
    ::System::Single ColorSaturationMidtoneValue; // 0xD8
    ::System::Boolean ColorContrastMidtoneOverrideState; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::Vector4 ColorContrastMidtoneColor; // 0xE0
    ::System::Single ColorContrastMidtoneValue; // 0xF0
    ::System::Boolean ColorGainMidtoneOverrideState; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Vector4 ColorGainMidtoneColor; // 0xF8
    ::System::Single ColorGainMidtoneValue; // 0x108
    ::System::Boolean ColorSaturationHighlightOverrideState; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::UnityEngine::Vector4 ColorSaturationHighlightColor; // 0x110
    ::System::Single ColorSaturationHighlightValue; // 0x120
    ::System::Boolean ColorContrastHighlightOverrideState; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::UnityEngine::Vector4 ColorContrastHighlightColor; // 0x128
    ::System::Single ColorContrastHighlightValue; // 0x138
    ::System::Boolean ColorGainHighlightOverrideState; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::UnityEngine::Vector4 ColorGainHighlightColor; // 0x140
    ::System::Single ColorGainHighlightValue; // 0x150
    ::System::Boolean ColorGradingGradualParamOverrideState; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::RPG::CustomRP::ColorGradingGradual ColorGradingGradualParam; // 0x158
    ::System::Boolean CenterXOverrideState; // 0x15C
    ::std::uint8_t _pad_0x15D[0x3];
    ::System::Single CenterX; // 0x160
    ::System::Boolean CenterYOverrideState; // 0x164
    ::std::uint8_t _pad_0x165[0x3];
    ::System::Single CenterY; // 0x168
    ::System::Boolean StartRadiusOverrideState; // 0x16C
    ::std::uint8_t _pad_0x16D[0x3];
    ::System::Single StartRadius; // 0x170
    ::System::Boolean BlendRadiusOverrideState; // 0x174
    ::std::uint8_t _pad_0x175[0x3];
    ::System::Single BlendRadius; // 0x178
    ::System::Boolean AngleOverrideState; // 0x17C
    ::std::uint8_t _pad_0x17D[0x3];
    ::System::Single Angle; // 0x180
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x107A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__ColorGradingParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x107A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__ColorGradingParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__ColorGradingParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_COLORGRADINGPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__ColorGradingParameter) == 0x184, "PPFilterStack__ColorGradingParameter size mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGradingMethodEnable) == 0x0, "PPFilterStack__ColorGradingParameter.ColorGradingMethodEnable offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorCorrectionShadowMaxOverrideState) == 0x1, "PPFilterStack__ColorGradingParameter.ColorCorrectionShadowMaxOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorCorrectionShadowMax) == 0x4, "PPFilterStack__ColorGradingParameter.ColorCorrectionShadowMax offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelHighlightToneOverrideState) == 0x8, "PPFilterStack__ColorGradingParameter.LevelHighlightToneOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelHighlightTone) == 0xC, "PPFilterStack__ColorGradingParameter.LevelHighlightTone offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorCorrectionHighlightMinOverrideState) == 0x10, "PPFilterStack__ColorGradingParameter.ColorCorrectionHighlightMinOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorCorrectionHighlightMin) == 0x14, "PPFilterStack__ColorGradingParameter.ColorCorrectionHighlightMin offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelShadowToneOverrideState) == 0x18, "PPFilterStack__ColorGradingParameter.LevelShadowToneOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelShadowTone) == 0x1C, "PPFilterStack__ColorGradingParameter.LevelShadowTone offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelColorOverrideState) == 0x20, "PPFilterStack__ColorGradingParameter.LevelColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, LevelColor) == 0x24, "PPFilterStack__ColorGradingParameter.LevelColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationGlobalOverrideState) == 0x34, "PPFilterStack__ColorGradingParameter.ColorSaturationGlobalOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationGlobalColor) == 0x38, "PPFilterStack__ColorGradingParameter.ColorSaturationGlobalColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationGlobalValue) == 0x48, "PPFilterStack__ColorGradingParameter.ColorSaturationGlobalValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastGlobalOverrideState) == 0x4C, "PPFilterStack__ColorGradingParameter.ColorContrastGlobalOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastGlobalColor) == 0x50, "PPFilterStack__ColorGradingParameter.ColorContrastGlobalColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastGlobalValue) == 0x60, "PPFilterStack__ColorGradingParameter.ColorContrastGlobalValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainGlobalOverrideState) == 0x64, "PPFilterStack__ColorGradingParameter.ColorGainGlobalOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainGlobalColor) == 0x68, "PPFilterStack__ColorGradingParameter.ColorGainGlobalColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainGlobalValue) == 0x78, "PPFilterStack__ColorGradingParameter.ColorGainGlobalValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationShadowOverrideState) == 0x7C, "PPFilterStack__ColorGradingParameter.ColorSaturationShadowOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationShadowColor) == 0x80, "PPFilterStack__ColorGradingParameter.ColorSaturationShadowColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationShadowValue) == 0x90, "PPFilterStack__ColorGradingParameter.ColorSaturationShadowValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastShadowOverrideState) == 0x94, "PPFilterStack__ColorGradingParameter.ColorContrastShadowOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastShadowColor) == 0x98, "PPFilterStack__ColorGradingParameter.ColorContrastShadowColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastShadowValue) == 0xA8, "PPFilterStack__ColorGradingParameter.ColorContrastShadowValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainShadowOverrideState) == 0xAC, "PPFilterStack__ColorGradingParameter.ColorGainShadowOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainShadowColor) == 0xB0, "PPFilterStack__ColorGradingParameter.ColorGainShadowColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainShadowValue) == 0xC0, "PPFilterStack__ColorGradingParameter.ColorGainShadowValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationMidtoneOverrideState) == 0xC4, "PPFilterStack__ColorGradingParameter.ColorSaturationMidtoneOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationMidtoneColor) == 0xC8, "PPFilterStack__ColorGradingParameter.ColorSaturationMidtoneColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationMidtoneValue) == 0xD8, "PPFilterStack__ColorGradingParameter.ColorSaturationMidtoneValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastMidtoneOverrideState) == 0xDC, "PPFilterStack__ColorGradingParameter.ColorContrastMidtoneOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastMidtoneColor) == 0xE0, "PPFilterStack__ColorGradingParameter.ColorContrastMidtoneColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastMidtoneValue) == 0xF0, "PPFilterStack__ColorGradingParameter.ColorContrastMidtoneValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainMidtoneOverrideState) == 0xF4, "PPFilterStack__ColorGradingParameter.ColorGainMidtoneOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainMidtoneColor) == 0xF8, "PPFilterStack__ColorGradingParameter.ColorGainMidtoneColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainMidtoneValue) == 0x108, "PPFilterStack__ColorGradingParameter.ColorGainMidtoneValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationHighlightOverrideState) == 0x10C, "PPFilterStack__ColorGradingParameter.ColorSaturationHighlightOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationHighlightColor) == 0x110, "PPFilterStack__ColorGradingParameter.ColorSaturationHighlightColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorSaturationHighlightValue) == 0x120, "PPFilterStack__ColorGradingParameter.ColorSaturationHighlightValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastHighlightOverrideState) == 0x124, "PPFilterStack__ColorGradingParameter.ColorContrastHighlightOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastHighlightColor) == 0x128, "PPFilterStack__ColorGradingParameter.ColorContrastHighlightColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorContrastHighlightValue) == 0x138, "PPFilterStack__ColorGradingParameter.ColorContrastHighlightValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainHighlightOverrideState) == 0x13C, "PPFilterStack__ColorGradingParameter.ColorGainHighlightOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainHighlightColor) == 0x140, "PPFilterStack__ColorGradingParameter.ColorGainHighlightColor offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGainHighlightValue) == 0x150, "PPFilterStack__ColorGradingParameter.ColorGainHighlightValue offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGradingGradualParamOverrideState) == 0x154, "PPFilterStack__ColorGradingParameter.ColorGradingGradualParamOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, ColorGradingGradualParam) == 0x158, "PPFilterStack__ColorGradingParameter.ColorGradingGradualParam offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, CenterXOverrideState) == 0x15C, "PPFilterStack__ColorGradingParameter.CenterXOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, CenterX) == 0x160, "PPFilterStack__ColorGradingParameter.CenterX offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, CenterYOverrideState) == 0x164, "PPFilterStack__ColorGradingParameter.CenterYOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, CenterY) == 0x168, "PPFilterStack__ColorGradingParameter.CenterY offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, StartRadiusOverrideState) == 0x16C, "PPFilterStack__ColorGradingParameter.StartRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, StartRadius) == 0x170, "PPFilterStack__ColorGradingParameter.StartRadius offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, BlendRadiusOverrideState) == 0x174, "PPFilterStack__ColorGradingParameter.BlendRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, BlendRadius) == 0x178, "PPFilterStack__ColorGradingParameter.BlendRadius offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, AngleOverrideState) == 0x17C, "PPFilterStack__ColorGradingParameter.AngleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__ColorGradingParameter, Angle) == 0x180, "PPFilterStack__ColorGradingParameter.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
