#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/co/ColorGradingGradual.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_ADDITIONALCOLORGRADINGPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10B060)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct AdditionalColorGradingParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50431u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColorGradingMethodEnable = 0x0u;
    static constexpr ::std::size_t kField_CustomLUT = 0x8u;
    static constexpr ::std::size_t kField_CustomLUTIntensity = 0x10u;
    static constexpr ::std::size_t kField_GradualNoiseTexOverrideState = 0x14u;
    static constexpr ::std::size_t kField_GradualNoiseTex = 0x18u;
    static constexpr ::std::size_t kField_GradualNoiseIntensityOverrideState = 0x20u;
    static constexpr ::std::size_t kField_GradualNoiseIntensity = 0x24u;
    static constexpr ::std::size_t kField_GradualNoiseScaleOverrideState = 0x28u;
    static constexpr ::std::size_t kField_GradualNoiseScale = 0x2Cu;
    static constexpr ::std::size_t kField_GradualNoiseOffsetOverrideState = 0x34u;
    static constexpr ::std::size_t kField_GradualNoiseOffset = 0x38u;
    static constexpr ::std::size_t kField_ColorGradingGradualParamOverrideState = 0x40u;
    static constexpr ::std::size_t kField_ColorGradingGradualParam = 0x44u;
    static constexpr ::std::size_t kField_CenterXOverrideState = 0x48u;
    static constexpr ::std::size_t kField_CenterX = 0x4Cu;
    static constexpr ::std::size_t kField_CenterYOverrideState = 0x50u;
    static constexpr ::std::size_t kField_CenterY = 0x54u;
    static constexpr ::std::size_t kField_StartRadiusOverrideState = 0x58u;
    static constexpr ::std::size_t kField_StartRadius = 0x5Cu;
    static constexpr ::std::size_t kField_RoundnessOverrideState = 0x60u;
    static constexpr ::std::size_t kField_Roundness = 0x64u;
    static constexpr ::std::size_t kField_BlendRadiusOverrideState = 0x68u;
    static constexpr ::std::size_t kField_BlendRadius = 0x6Cu;
    static constexpr ::std::size_t kField_AngleOverrideState = 0x70u;
    static constexpr ::std::size_t kField_Angle = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdditionalColorGradingParameter_TypeDefinitionIndex = 50431u;
#pragma pack(push, 1)
struct AdditionalColorGradingParameter {
    ::System::Boolean ColorGradingMethodEnable; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::UnityEngine::Texture2D* CustomLUT; // 0x8
    ::System::Single CustomLUTIntensity; // 0x10
    ::System::Boolean GradualNoiseTexOverrideState; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::Texture* GradualNoiseTex; // 0x18
    ::System::Boolean GradualNoiseIntensityOverrideState; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single GradualNoiseIntensity; // 0x24
    ::System::Boolean GradualNoiseScaleOverrideState; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector2 GradualNoiseScale; // 0x2C
    ::System::Boolean GradualNoiseOffsetOverrideState; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Vector2 GradualNoiseOffset; // 0x38
    ::System::Boolean ColorGradingGradualParamOverrideState; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::CustomRP::ColorGradingGradual ColorGradingGradualParam; // 0x44
    ::System::Boolean CenterXOverrideState; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single CenterX; // 0x4C
    ::System::Boolean CenterYOverrideState; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single CenterY; // 0x54
    ::System::Boolean StartRadiusOverrideState; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single StartRadius; // 0x5C
    ::System::Boolean RoundnessOverrideState; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single Roundness; // 0x64
    ::System::Boolean BlendRadiusOverrideState; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single BlendRadius; // 0x6C
    ::System::Boolean AngleOverrideState; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::Single Angle; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_ADDITIONALCOLORGRADINGPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_ADDITIONALCOLORGRADINGPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdditionalColorGradingParameter) == 0x78, "AdditionalColorGradingParameter size mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, ColorGradingMethodEnable) == 0x0, "AdditionalColorGradingParameter.ColorGradingMethodEnable offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CustomLUT) == 0x8, "AdditionalColorGradingParameter.CustomLUT offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CustomLUTIntensity) == 0x10, "AdditionalColorGradingParameter.CustomLUTIntensity offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseTexOverrideState) == 0x14, "AdditionalColorGradingParameter.GradualNoiseTexOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseTex) == 0x18, "AdditionalColorGradingParameter.GradualNoiseTex offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseIntensityOverrideState) == 0x20, "AdditionalColorGradingParameter.GradualNoiseIntensityOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseIntensity) == 0x24, "AdditionalColorGradingParameter.GradualNoiseIntensity offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseScaleOverrideState) == 0x28, "AdditionalColorGradingParameter.GradualNoiseScaleOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseScale) == 0x2C, "AdditionalColorGradingParameter.GradualNoiseScale offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseOffsetOverrideState) == 0x34, "AdditionalColorGradingParameter.GradualNoiseOffsetOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, GradualNoiseOffset) == 0x38, "AdditionalColorGradingParameter.GradualNoiseOffset offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, ColorGradingGradualParamOverrideState) == 0x40, "AdditionalColorGradingParameter.ColorGradingGradualParamOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, ColorGradingGradualParam) == 0x44, "AdditionalColorGradingParameter.ColorGradingGradualParam offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CenterXOverrideState) == 0x48, "AdditionalColorGradingParameter.CenterXOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CenterX) == 0x4C, "AdditionalColorGradingParameter.CenterX offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CenterYOverrideState) == 0x50, "AdditionalColorGradingParameter.CenterYOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, CenterY) == 0x54, "AdditionalColorGradingParameter.CenterY offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, StartRadiusOverrideState) == 0x58, "AdditionalColorGradingParameter.StartRadiusOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, StartRadius) == 0x5C, "AdditionalColorGradingParameter.StartRadius offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, RoundnessOverrideState) == 0x60, "AdditionalColorGradingParameter.RoundnessOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, Roundness) == 0x64, "AdditionalColorGradingParameter.Roundness offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, BlendRadiusOverrideState) == 0x68, "AdditionalColorGradingParameter.BlendRadiusOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, BlendRadius) == 0x6C, "AdditionalColorGradingParameter.BlendRadius offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, AngleOverrideState) == 0x70, "AdditionalColorGradingParameter.AngleOverrideState offset mismatch");
static_assert(offsetof(AdditionalColorGradingParameter, Angle) == 0x74, "AdditionalColorGradingParameter.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
