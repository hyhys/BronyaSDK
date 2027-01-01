#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGCOLORGRADING_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC52410)
#define RPG_CUSTOMRP_RPGCOLORGRADING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC52970)
#define RPG_CUSTOMRP_RPGCOLORGRADING_GETLUTFORMAT_OFFSET UNITYSDK_OFFSET(0x1EC523B0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGColorGrading_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39386u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorCorrectionShadowMax = 0x38u;
    static constexpr ::std::size_t kField_ColorCorrectionHighlightMin = 0x40u;
    static constexpr ::std::size_t kField_LevelHighLightTone = 0x48u;
    static constexpr ::std::size_t kField_LevelShadowTone = 0x50u;
    static constexpr ::std::size_t kField_LevelColor = 0x58u;
    static constexpr ::std::size_t kField_ColorSaturationGlobal = 0x60u;
    static constexpr ::std::size_t kField_ColorContrastGlobal = 0x68u;
    static constexpr ::std::size_t kField_ColorGainGlobal = 0x70u;
    static constexpr ::std::size_t kField_ColorSaturationShadow = 0x78u;
    static constexpr ::std::size_t kField_ColorContrastShadow = 0x80u;
    static constexpr ::std::size_t kField_ColorGainShadow = 0x88u;
    static constexpr ::std::size_t kField_ColorSaturationMidtone = 0x90u;
    static constexpr ::std::size_t kField_ColorContrastMidtone = 0x98u;
    static constexpr ::std::size_t kField_ColorGainMidtone = 0xA0u;
    static constexpr ::std::size_t kField_ColorSaturationHighlight = 0xA8u;
    static constexpr ::std::size_t kField_ColorContrastHighlight = 0xB0u;
    static constexpr ::std::size_t kField_ColorGainHighlight = 0xB8u;
    static constexpr ::std::size_t kField_CustomLUT = 0xC0u;
    static constexpr ::std::size_t kField_CustomLUTIntensity = 0xC8u;
    static constexpr ::std::size_t kField_ColorGradingGradualParam = 0xD0u;
    static constexpr ::std::size_t kField_CenterX = 0xD8u;
    static constexpr ::std::size_t kField_CenterY = 0xE0u;
    static constexpr ::std::size_t kField_StartRadius = 0xE8u;
    static constexpr ::std::size_t kField_BlendRadius = 0xF0u;
    static constexpr ::std::size_t kField_Angle = 0xF8u;
    static constexpr ::std::uint32_t kStatic_k_Lut2DSize = 0x2B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC52410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC52970u;
    static constexpr ::std::uintptr_t kRva_GetLutFormat = 0x1EC523B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGColorGrading_TypeDefinitionIndex = 39386u;
#pragma pack(push, 1)
class RPGColorGrading : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* ColorCorrectionShadowMax; // 0x38
    ::UnityEngine::Rendering::FloatParameter* ColorCorrectionHighlightMin; // 0x40
    ::UnityEngine::Rendering::FloatParameter* LevelHighLightTone; // 0x48
    ::UnityEngine::Rendering::FloatParameter* LevelShadowTone; // 0x50
    ::UnityEngine::Rendering::ColorParameter* LevelColor; // 0x58
    ::RPG::CustomRP::TrackBallParameter* ColorSaturationGlobal; // 0x60
    ::RPG::CustomRP::TrackBallParameter* ColorContrastGlobal; // 0x68
    ::RPG::CustomRP::TrackBallParameter* ColorGainGlobal; // 0x70
    ::RPG::CustomRP::TrackBallParameter* ColorSaturationShadow; // 0x78
    ::RPG::CustomRP::TrackBallParameter* ColorContrastShadow; // 0x80
    ::RPG::CustomRP::TrackBallParameter* ColorGainShadow; // 0x88
    ::RPG::CustomRP::TrackBallParameter* ColorSaturationMidtone; // 0x90
    ::RPG::CustomRP::TrackBallParameter* ColorContrastMidtone; // 0x98
    ::RPG::CustomRP::TrackBallParameter* ColorGainMidtone; // 0xA0
    ::RPG::CustomRP::TrackBallParameter* ColorSaturationHighlight; // 0xA8
    ::RPG::CustomRP::TrackBallParameter* ColorContrastHighlight; // 0xB0
    ::RPG::CustomRP::TrackBallParameter* ColorGainHighlight; // 0xB8
    ::UnityEngine::Rendering::TextureParameter* CustomLUT; // 0xC0
    ::UnityEngine::Rendering::FloatParameter* CustomLUTIntensity; // 0xC8
    ::RPG::CustomRP::ColorGradingGradualParameter* ColorGradingGradualParam; // 0xD0
    ::UnityEngine::Rendering::FloatParameter* CenterX; // 0xD8
    ::UnityEngine::Rendering::FloatParameter* CenterY; // 0xE0
    ::UnityEngine::Rendering::FloatParameter* StartRadius; // 0xE8
    ::UnityEngine::Rendering::FloatParameter* BlendRadius; // 0xF0
    ::UnityEngine::Rendering::FloatParameter* Angle; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_k_Lut2DSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RPGColorGrading_TypeDefinitionIndex, 0x2B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC52410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGCOLORGRADING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGCOLORGRADING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC52970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGCOLORGRADING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGCOLORGRADING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLutFormat = ::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*);
    struct Hook_GetLutFormat { static constexpr ::std::uintptr_t rva = 0x1EC523B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLutFormat"; using Fn = Fn_GetLutFormat; };
    static ::UnityEngine::RenderTextureFormat GetLutFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGCOLORGRADING_GETLUTFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTextureFormat (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGCOLORGRADING_GETLUTFORMAT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGColorGrading) == 0x100, "RPGColorGrading size mismatch");
static_assert(offsetof(RPGColorGrading, ColorCorrectionShadowMax) == 0x38, "RPGColorGrading.ColorCorrectionShadowMax offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorCorrectionHighlightMin) == 0x40, "RPGColorGrading.ColorCorrectionHighlightMin offset mismatch");
static_assert(offsetof(RPGColorGrading, LevelHighLightTone) == 0x48, "RPGColorGrading.LevelHighLightTone offset mismatch");
static_assert(offsetof(RPGColorGrading, LevelShadowTone) == 0x50, "RPGColorGrading.LevelShadowTone offset mismatch");
static_assert(offsetof(RPGColorGrading, LevelColor) == 0x58, "RPGColorGrading.LevelColor offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorSaturationGlobal) == 0x60, "RPGColorGrading.ColorSaturationGlobal offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorContrastGlobal) == 0x68, "RPGColorGrading.ColorContrastGlobal offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorGainGlobal) == 0x70, "RPGColorGrading.ColorGainGlobal offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorSaturationShadow) == 0x78, "RPGColorGrading.ColorSaturationShadow offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorContrastShadow) == 0x80, "RPGColorGrading.ColorContrastShadow offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorGainShadow) == 0x88, "RPGColorGrading.ColorGainShadow offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorSaturationMidtone) == 0x90, "RPGColorGrading.ColorSaturationMidtone offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorContrastMidtone) == 0x98, "RPGColorGrading.ColorContrastMidtone offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorGainMidtone) == 0xA0, "RPGColorGrading.ColorGainMidtone offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorSaturationHighlight) == 0xA8, "RPGColorGrading.ColorSaturationHighlight offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorContrastHighlight) == 0xB0, "RPGColorGrading.ColorContrastHighlight offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorGainHighlight) == 0xB8, "RPGColorGrading.ColorGainHighlight offset mismatch");
static_assert(offsetof(RPGColorGrading, CustomLUT) == 0xC0, "RPGColorGrading.CustomLUT offset mismatch");
static_assert(offsetof(RPGColorGrading, CustomLUTIntensity) == 0xC8, "RPGColorGrading.CustomLUTIntensity offset mismatch");
static_assert(offsetof(RPGColorGrading, ColorGradingGradualParam) == 0xD0, "RPGColorGrading.ColorGradingGradualParam offset mismatch");
static_assert(offsetof(RPGColorGrading, CenterX) == 0xD8, "RPGColorGrading.CenterX offset mismatch");
static_assert(offsetof(RPGColorGrading, CenterY) == 0xE0, "RPGColorGrading.CenterY offset mismatch");
static_assert(offsetof(RPGColorGrading, StartRadius) == 0xE8, "RPGColorGrading.StartRadius offset mismatch");
static_assert(offsetof(RPGColorGrading, BlendRadius) == 0xF0, "RPGColorGrading.BlendRadius offset mismatch");
static_assert(offsetof(RPGColorGrading, Angle) == 0xF8, "RPGColorGrading.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
