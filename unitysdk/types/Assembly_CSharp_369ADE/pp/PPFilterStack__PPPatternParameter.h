#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x107EF0)
#define RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x107F00)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__PPPatternParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54058u;
    static constexpr ::std::size_t kSize = 0x248u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPPatternOverrideState = 0x0u;
    static constexpr ::std::size_t kField_m_GrowingProgress = 0x4u;
    static constexpr ::std::size_t kField_m_MainTex_ST = 0x8u;
    static constexpr ::std::size_t kField_m_MainTex1_ST = 0x18u;
    static constexpr ::std::size_t kField_m_MainTex1 = 0x28u;
    static constexpr ::std::size_t kField_m_DetailTex1 = 0x30u;
    static constexpr ::std::size_t kField_m_MaskTex1 = 0x38u;
    static constexpr ::std::size_t kField_m_MainTexSpeed = 0x40u;
    static constexpr ::std::size_t kField_m_UseNoiseGlitch = 0x50u;
    static constexpr ::std::size_t kField_m_NoiseSpeed = 0x54u;
    static constexpr ::std::size_t kField_m_NoiseSeed1 = 0x58u;
    static constexpr ::std::size_t kField_m_NoiseSeed2 = 0x5Cu;
    static constexpr ::std::size_t kField_m_NoiseIntensity = 0x60u;
    static constexpr ::std::size_t kField_m_UseNoiseGlitchOverrideState = 0x64u;
    static constexpr ::std::size_t kField_m_NoiseSpeedOverrideState = 0x65u;
    static constexpr ::std::size_t kField_m_NoiseSeed1OverrideState = 0x66u;
    static constexpr ::std::size_t kField_m_NoiseSeed2OverrideState = 0x67u;
    static constexpr ::std::size_t kField_m_NoiseIntensityOverrideState = 0x68u;
    static constexpr ::std::size_t kField_m_MainTexSpeedOverrideState = 0x69u;
    static constexpr ::std::size_t kField_m_UseDualTex = 0x6Au;
    static constexpr ::std::size_t kField_m_MainTex2 = 0x70u;
    static constexpr ::std::size_t kField_m_DetailTex2 = 0x78u;
    static constexpr ::std::size_t kField_m_MaskTex2 = 0x80u;
    static constexpr ::std::size_t kField_m_PPPattern_Color = 0x88u;
    static constexpr ::std::size_t kField_m_PPPattern_Color1 = 0x98u;
    static constexpr ::std::size_t kField_m_LightedSpeed = 0xA8u;
    static constexpr ::std::size_t kField_m_LightedStar = 0xACu;
    static constexpr ::std::size_t kField_m_LightedWidth = 0xB0u;
    static constexpr ::std::size_t kField_m_ColorBlendRange = 0xB4u;
    static constexpr ::std::size_t kField_m_GrowingProgressOverrideState = 0xB8u;
    static constexpr ::std::size_t kField_m_MainTex_STOverrideState = 0xB9u;
    static constexpr ::std::size_t kField_m_MainTex1_STOverrideState = 0xBAu;
    static constexpr ::std::size_t kField_m_MainTex1OverrideState = 0xBBu;
    static constexpr ::std::size_t kField_m_DetailTex1OverrideState = 0xBCu;
    static constexpr ::std::size_t kField_m_MaskTex1OverrideState = 0xBDu;
    static constexpr ::std::size_t kField_m_UseDualTexOverrideState = 0xBEu;
    static constexpr ::std::size_t kField_m_MainTex2OverrideState = 0xBFu;
    static constexpr ::std::size_t kField_m_DetailTex2OverrideState = 0xC0u;
    static constexpr ::std::size_t kField_m_MaskTex2OverrideState = 0xC1u;
    static constexpr ::std::size_t kField_m_PPPattern_ColorOverrideState = 0xC2u;
    static constexpr ::std::size_t kField_m_PPPattern_Color1OverrideState = 0xC3u;
    static constexpr ::std::size_t kField_m_LightedSpeedOverrideState = 0xC4u;
    static constexpr ::std::size_t kField_m_LightedStarOverrideState = 0xC5u;
    static constexpr ::std::size_t kField_m_LightedWidthOverrideState = 0xC6u;
    static constexpr ::std::size_t kField_m_ColorBlendRangeOverrideState = 0xC7u;
    static constexpr ::std::size_t kField_m_CloudColor = 0xC8u;
    static constexpr ::std::size_t kField_m_CloudColor_ST = 0xD0u;
    static constexpr ::std::size_t kField_m_CloudScale = 0xE0u;
    static constexpr ::std::size_t kField_m_CloudMaskScale = 0xF0u;
    static constexpr ::std::size_t kField_m_CloudColorOverrideState = 0x100u;
    static constexpr ::std::size_t kField_m_CloudColor_STOverrideState = 0x101u;
    static constexpr ::std::size_t kField_m_CloudScaleOverrideState = 0x102u;
    static constexpr ::std::size_t kField_m_CloudMaskScaleOverrideState = 0x103u;
    static constexpr ::std::size_t kField_m_UseOldFilm = 0x104u;
    static constexpr ::std::size_t kField_m_Saturation = 0x108u;
    static constexpr ::std::size_t kField_m_DotST = 0x10Cu;
    static constexpr ::std::size_t kField_m_DotSpeed = 0x11Cu;
    static constexpr ::std::size_t kField_m_DotInts = 0x120u;
    static constexpr ::std::size_t kField_m_LineST = 0x124u;
    static constexpr ::std::size_t kField_m_LineSpeed = 0x134u;
    static constexpr ::std::size_t kField_m_LineInts = 0x138u;
    static constexpr ::std::size_t kField_m_VigST = 0x13Cu;
    static constexpr ::std::size_t kField_m_VigIntst = 0x14Cu;
    static constexpr ::std::size_t kField_m_FrameColor = 0x150u;
    static constexpr ::std::size_t kField_m_BaseColor = 0x160u;
    static constexpr ::std::size_t kField_m_UseOldFilmOverrideState = 0x170u;
    static constexpr ::std::size_t kField_m_SaturationOverrideState = 0x171u;
    static constexpr ::std::size_t kField_m_DotSTOverrideState = 0x172u;
    static constexpr ::std::size_t kField_m_DotSpeedOverrideState = 0x173u;
    static constexpr ::std::size_t kField_m_DotIntsOverrideState = 0x174u;
    static constexpr ::std::size_t kField_m_LineSTOverrideState = 0x175u;
    static constexpr ::std::size_t kField_m_LineSpeedOverrideState = 0x176u;
    static constexpr ::std::size_t kField_m_LineIntsOverrideState = 0x177u;
    static constexpr ::std::size_t kField_m_VigSTOverrideState = 0x178u;
    static constexpr ::std::size_t kField_m_VigIntstOverrideState = 0x179u;
    static constexpr ::std::size_t kField_m_FrameColorOverrideState = 0x17Au;
    static constexpr ::std::size_t kField_m_BaseColorOverrideState = 0x17Bu;
    static constexpr ::std::size_t kField_m_UseMonkeyPattern = 0x17Cu;
    static constexpr ::std::size_t kField_m_MK_Coverage = 0x180u;
    static constexpr ::std::size_t kField_m_MK_NoiseTiling = 0x184u;
    static constexpr ::std::size_t kField_m_MK_NoiseSpeed = 0x194u;
    static constexpr ::std::size_t kField_m_MK_DetailMapWeight = 0x198u;
    static constexpr ::std::size_t kField_m_MK_GradientWeight = 0x19Cu;
    static constexpr ::std::size_t kField_m_MK_BGBrightColor = 0x1A0u;
    static constexpr ::std::size_t kField_m_MK_BGDarkColor = 0x1B0u;
    static constexpr ::std::size_t kField_m_MK_BrightColor0 = 0x1C0u;
    static constexpr ::std::size_t kField_m_MK_DarkColor0 = 0x1D0u;
    static constexpr ::std::size_t kField_m_MK_BleedColor0 = 0x1E0u;
    static constexpr ::std::size_t kField_m_MK_BrightColor1 = 0x1F0u;
    static constexpr ::std::size_t kField_m_MK_DarkColor1 = 0x200u;
    static constexpr ::std::size_t kField_m_MK_BleedColor1 = 0x210u;
    static constexpr ::std::size_t kField_m_MK_Transparency = 0x220u;
    static constexpr ::std::size_t kField_m_UseMonkeyPatternOverrideState = 0x224u;
    static constexpr ::std::size_t kField_m_MK_CoverageOverrideState = 0x225u;
    static constexpr ::std::size_t kField_m_MK_NoiseTilingOverrideState = 0x226u;
    static constexpr ::std::size_t kField_m_MK_NoiseSpeedOverrideState = 0x227u;
    static constexpr ::std::size_t kField_m_MK_DetailMapWeightOverrideState = 0x228u;
    static constexpr ::std::size_t kField_m_MK_GradientWeightOverrideState = 0x229u;
    static constexpr ::std::size_t kField_m_MK_BGBrightColorOverrideState = 0x22Au;
    static constexpr ::std::size_t kField_m_MK_BGDarkColorOverrideState = 0x22Bu;
    static constexpr ::std::size_t kField_m_MK_BrightColor0OverrideState = 0x22Cu;
    static constexpr ::std::size_t kField_m_MK_DarkColor0OverrideState = 0x22Du;
    static constexpr ::std::size_t kField_m_MK_BleedColor0OverrideState = 0x22Eu;
    static constexpr ::std::size_t kField_m_MK_BrightColor1OverrideState = 0x22Fu;
    static constexpr ::std::size_t kField_m_MK_DarkColor1OverrideState = 0x230u;
    static constexpr ::std::size_t kField_m_MK_BleedColor1OverrideState = 0x231u;
    static constexpr ::std::size_t kField_m_MK_TransparencyOverrideState = 0x232u;
    static constexpr ::std::size_t kField_m_CenterX = 0x234u;
    static constexpr ::std::size_t kField_m_CenterY = 0x238u;
    static constexpr ::std::size_t kField_m_StartRadius = 0x23Cu;
    static constexpr ::std::size_t kField_m_BlendRadius = 0x240u;
    static constexpr ::std::size_t kField_m_CenterXOverrideState = 0x244u;
    static constexpr ::std::size_t kField_m_CenterYOverrideState = 0x245u;
    static constexpr ::std::size_t kField_m_StartRadiusOverrideState = 0x246u;
    static constexpr ::std::size_t kField_m_BlendRadiusOverrideState = 0x247u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x107EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x107F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__PPPatternParameter_TypeDefinitionIndex = 54058u;
#pragma pack(push, 1)
struct PPFilterStack__PPPatternParameter {
    ::System::Boolean PPPatternOverrideState; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single m_GrowingProgress; // 0x4
    ::UnityEngine::Vector4 m_MainTex_ST; // 0x8
    ::UnityEngine::Vector4 m_MainTex1_ST; // 0x18
    ::UnityEngine::Texture* m_MainTex1; // 0x28
    ::UnityEngine::Texture* m_DetailTex1; // 0x30
    ::UnityEngine::Texture* m_MaskTex1; // 0x38
    ::UnityEngine::Vector4 m_MainTexSpeed; // 0x40
    ::System::Boolean m_UseNoiseGlitch; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_NoiseSpeed; // 0x54
    ::System::Single m_NoiseSeed1; // 0x58
    ::System::Single m_NoiseSeed2; // 0x5C
    ::System::Single m_NoiseIntensity; // 0x60
    ::System::Boolean m_UseNoiseGlitchOverrideState; // 0x64
    ::System::Boolean m_NoiseSpeedOverrideState; // 0x65
    ::System::Boolean m_NoiseSeed1OverrideState; // 0x66
    ::System::Boolean m_NoiseSeed2OverrideState; // 0x67
    ::System::Boolean m_NoiseIntensityOverrideState; // 0x68
    ::System::Boolean m_MainTexSpeedOverrideState; // 0x69
    ::System::Boolean m_UseDualTex; // 0x6A
    ::std::uint8_t _pad_0x6B[0x5];
    ::UnityEngine::Texture* m_MainTex2; // 0x70
    ::UnityEngine::Texture* m_DetailTex2; // 0x78
    ::UnityEngine::Texture* m_MaskTex2; // 0x80
    ::UnityEngine::Color m_PPPattern_Color; // 0x88
    ::UnityEngine::Color m_PPPattern_Color1; // 0x98
    ::System::Single m_LightedSpeed; // 0xA8
    ::System::Single m_LightedStar; // 0xAC
    ::System::Single m_LightedWidth; // 0xB0
    ::System::Single m_ColorBlendRange; // 0xB4
    ::System::Boolean m_GrowingProgressOverrideState; // 0xB8
    ::System::Boolean m_MainTex_STOverrideState; // 0xB9
    ::System::Boolean m_MainTex1_STOverrideState; // 0xBA
    ::System::Boolean m_MainTex1OverrideState; // 0xBB
    ::System::Boolean m_DetailTex1OverrideState; // 0xBC
    ::System::Boolean m_MaskTex1OverrideState; // 0xBD
    ::System::Boolean m_UseDualTexOverrideState; // 0xBE
    ::System::Boolean m_MainTex2OverrideState; // 0xBF
    ::System::Boolean m_DetailTex2OverrideState; // 0xC0
    ::System::Boolean m_MaskTex2OverrideState; // 0xC1
    ::System::Boolean m_PPPattern_ColorOverrideState; // 0xC2
    ::System::Boolean m_PPPattern_Color1OverrideState; // 0xC3
    ::System::Boolean m_LightedSpeedOverrideState; // 0xC4
    ::System::Boolean m_LightedStarOverrideState; // 0xC5
    ::System::Boolean m_LightedWidthOverrideState; // 0xC6
    ::System::Boolean m_ColorBlendRangeOverrideState; // 0xC7
    ::UnityEngine::Texture* m_CloudColor; // 0xC8
    ::UnityEngine::Vector4 m_CloudColor_ST; // 0xD0
    ::UnityEngine::Vector4 m_CloudScale; // 0xE0
    ::UnityEngine::Vector4 m_CloudMaskScale; // 0xF0
    ::System::Boolean m_CloudColorOverrideState; // 0x100
    ::System::Boolean m_CloudColor_STOverrideState; // 0x101
    ::System::Boolean m_CloudScaleOverrideState; // 0x102
    ::System::Boolean m_CloudMaskScaleOverrideState; // 0x103
    ::System::Boolean m_UseOldFilm; // 0x104
    ::std::uint8_t _pad_0x105[0x3];
    ::System::Single m_Saturation; // 0x108
    ::UnityEngine::Vector4 m_DotST; // 0x10C
    ::System::Single m_DotSpeed; // 0x11C
    ::System::Single m_DotInts; // 0x120
    ::UnityEngine::Vector4 m_LineST; // 0x124
    ::System::Single m_LineSpeed; // 0x134
    ::System::Single m_LineInts; // 0x138
    ::UnityEngine::Vector4 m_VigST; // 0x13C
    ::System::Single m_VigIntst; // 0x14C
    ::UnityEngine::Color m_FrameColor; // 0x150
    ::UnityEngine::Color m_BaseColor; // 0x160
    ::System::Boolean m_UseOldFilmOverrideState; // 0x170
    ::System::Boolean m_SaturationOverrideState; // 0x171
    ::System::Boolean m_DotSTOverrideState; // 0x172
    ::System::Boolean m_DotSpeedOverrideState; // 0x173
    ::System::Boolean m_DotIntsOverrideState; // 0x174
    ::System::Boolean m_LineSTOverrideState; // 0x175
    ::System::Boolean m_LineSpeedOverrideState; // 0x176
    ::System::Boolean m_LineIntsOverrideState; // 0x177
    ::System::Boolean m_VigSTOverrideState; // 0x178
    ::System::Boolean m_VigIntstOverrideState; // 0x179
    ::System::Boolean m_FrameColorOverrideState; // 0x17A
    ::System::Boolean m_BaseColorOverrideState; // 0x17B
    ::System::Boolean m_UseMonkeyPattern; // 0x17C
    ::std::uint8_t _pad_0x17D[0x3];
    ::System::Single m_MK_Coverage; // 0x180
    ::UnityEngine::Vector4 m_MK_NoiseTiling; // 0x184
    ::System::Single m_MK_NoiseSpeed; // 0x194
    ::System::Single m_MK_DetailMapWeight; // 0x198
    ::System::Single m_MK_GradientWeight; // 0x19C
    ::UnityEngine::Color m_MK_BGBrightColor; // 0x1A0
    ::UnityEngine::Color m_MK_BGDarkColor; // 0x1B0
    ::UnityEngine::Color m_MK_BrightColor0; // 0x1C0
    ::UnityEngine::Color m_MK_DarkColor0; // 0x1D0
    ::UnityEngine::Color m_MK_BleedColor0; // 0x1E0
    ::UnityEngine::Color m_MK_BrightColor1; // 0x1F0
    ::UnityEngine::Color m_MK_DarkColor1; // 0x200
    ::UnityEngine::Color m_MK_BleedColor1; // 0x210
    ::System::Single m_MK_Transparency; // 0x220
    ::System::Boolean m_UseMonkeyPatternOverrideState; // 0x224
    ::System::Boolean m_MK_CoverageOverrideState; // 0x225
    ::System::Boolean m_MK_NoiseTilingOverrideState; // 0x226
    ::System::Boolean m_MK_NoiseSpeedOverrideState; // 0x227
    ::System::Boolean m_MK_DetailMapWeightOverrideState; // 0x228
    ::System::Boolean m_MK_GradientWeightOverrideState; // 0x229
    ::System::Boolean m_MK_BGBrightColorOverrideState; // 0x22A
    ::System::Boolean m_MK_BGDarkColorOverrideState; // 0x22B
    ::System::Boolean m_MK_BrightColor0OverrideState; // 0x22C
    ::System::Boolean m_MK_DarkColor0OverrideState; // 0x22D
    ::System::Boolean m_MK_BleedColor0OverrideState; // 0x22E
    ::System::Boolean m_MK_BrightColor1OverrideState; // 0x22F
    ::System::Boolean m_MK_DarkColor1OverrideState; // 0x230
    ::System::Boolean m_MK_BleedColor1OverrideState; // 0x231
    ::System::Boolean m_MK_TransparencyOverrideState; // 0x232
    ::std::uint8_t _pad_0x233[0x1];
    ::System::Single m_CenterX; // 0x234
    ::System::Single m_CenterY; // 0x238
    ::System::Single m_StartRadius; // 0x23C
    ::System::Single m_BlendRadius; // 0x240
    ::System::Boolean m_CenterXOverrideState; // 0x244
    ::System::Boolean m_CenterYOverrideState; // 0x245
    ::System::Boolean m_StartRadiusOverrideState; // 0x246
    ::System::Boolean m_BlendRadiusOverrideState; // 0x247
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x107EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__PPPatternParameter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x107F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::CustomRP::PPFilterStack__PPPatternParameter a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::PPFilterStack__PPPatternParameter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_PPPATTERNPARAMETER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__PPPatternParameter) == 0x248, "PPFilterStack__PPPatternParameter size mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, PPPatternOverrideState) == 0x0, "PPFilterStack__PPPatternParameter.PPPatternOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_GrowingProgress) == 0x4, "PPFilterStack__PPPatternParameter.m_GrowingProgress offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex_ST) == 0x8, "PPFilterStack__PPPatternParameter.m_MainTex_ST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex1_ST) == 0x18, "PPFilterStack__PPPatternParameter.m_MainTex1_ST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex1) == 0x28, "PPFilterStack__PPPatternParameter.m_MainTex1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DetailTex1) == 0x30, "PPFilterStack__PPPatternParameter.m_DetailTex1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MaskTex1) == 0x38, "PPFilterStack__PPPatternParameter.m_MaskTex1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTexSpeed) == 0x40, "PPFilterStack__PPPatternParameter.m_MainTexSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseNoiseGlitch) == 0x50, "PPFilterStack__PPPatternParameter.m_UseNoiseGlitch offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSpeed) == 0x54, "PPFilterStack__PPPatternParameter.m_NoiseSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSeed1) == 0x58, "PPFilterStack__PPPatternParameter.m_NoiseSeed1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSeed2) == 0x5C, "PPFilterStack__PPPatternParameter.m_NoiseSeed2 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseIntensity) == 0x60, "PPFilterStack__PPPatternParameter.m_NoiseIntensity offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseNoiseGlitchOverrideState) == 0x64, "PPFilterStack__PPPatternParameter.m_UseNoiseGlitchOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSpeedOverrideState) == 0x65, "PPFilterStack__PPPatternParameter.m_NoiseSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSeed1OverrideState) == 0x66, "PPFilterStack__PPPatternParameter.m_NoiseSeed1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseSeed2OverrideState) == 0x67, "PPFilterStack__PPPatternParameter.m_NoiseSeed2OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_NoiseIntensityOverrideState) == 0x68, "PPFilterStack__PPPatternParameter.m_NoiseIntensityOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTexSpeedOverrideState) == 0x69, "PPFilterStack__PPPatternParameter.m_MainTexSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseDualTex) == 0x6A, "PPFilterStack__PPPatternParameter.m_UseDualTex offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex2) == 0x70, "PPFilterStack__PPPatternParameter.m_MainTex2 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DetailTex2) == 0x78, "PPFilterStack__PPPatternParameter.m_DetailTex2 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MaskTex2) == 0x80, "PPFilterStack__PPPatternParameter.m_MaskTex2 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_PPPattern_Color) == 0x88, "PPFilterStack__PPPatternParameter.m_PPPattern_Color offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_PPPattern_Color1) == 0x98, "PPFilterStack__PPPatternParameter.m_PPPattern_Color1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedSpeed) == 0xA8, "PPFilterStack__PPPatternParameter.m_LightedSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedStar) == 0xAC, "PPFilterStack__PPPatternParameter.m_LightedStar offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedWidth) == 0xB0, "PPFilterStack__PPPatternParameter.m_LightedWidth offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_ColorBlendRange) == 0xB4, "PPFilterStack__PPPatternParameter.m_ColorBlendRange offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_GrowingProgressOverrideState) == 0xB8, "PPFilterStack__PPPatternParameter.m_GrowingProgressOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex_STOverrideState) == 0xB9, "PPFilterStack__PPPatternParameter.m_MainTex_STOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex1_STOverrideState) == 0xBA, "PPFilterStack__PPPatternParameter.m_MainTex1_STOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex1OverrideState) == 0xBB, "PPFilterStack__PPPatternParameter.m_MainTex1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DetailTex1OverrideState) == 0xBC, "PPFilterStack__PPPatternParameter.m_DetailTex1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MaskTex1OverrideState) == 0xBD, "PPFilterStack__PPPatternParameter.m_MaskTex1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseDualTexOverrideState) == 0xBE, "PPFilterStack__PPPatternParameter.m_UseDualTexOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MainTex2OverrideState) == 0xBF, "PPFilterStack__PPPatternParameter.m_MainTex2OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DetailTex2OverrideState) == 0xC0, "PPFilterStack__PPPatternParameter.m_DetailTex2OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MaskTex2OverrideState) == 0xC1, "PPFilterStack__PPPatternParameter.m_MaskTex2OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_PPPattern_ColorOverrideState) == 0xC2, "PPFilterStack__PPPatternParameter.m_PPPattern_ColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_PPPattern_Color1OverrideState) == 0xC3, "PPFilterStack__PPPatternParameter.m_PPPattern_Color1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedSpeedOverrideState) == 0xC4, "PPFilterStack__PPPatternParameter.m_LightedSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedStarOverrideState) == 0xC5, "PPFilterStack__PPPatternParameter.m_LightedStarOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LightedWidthOverrideState) == 0xC6, "PPFilterStack__PPPatternParameter.m_LightedWidthOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_ColorBlendRangeOverrideState) == 0xC7, "PPFilterStack__PPPatternParameter.m_ColorBlendRangeOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudColor) == 0xC8, "PPFilterStack__PPPatternParameter.m_CloudColor offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudColor_ST) == 0xD0, "PPFilterStack__PPPatternParameter.m_CloudColor_ST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudScale) == 0xE0, "PPFilterStack__PPPatternParameter.m_CloudScale offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudMaskScale) == 0xF0, "PPFilterStack__PPPatternParameter.m_CloudMaskScale offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudColorOverrideState) == 0x100, "PPFilterStack__PPPatternParameter.m_CloudColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudColor_STOverrideState) == 0x101, "PPFilterStack__PPPatternParameter.m_CloudColor_STOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudScaleOverrideState) == 0x102, "PPFilterStack__PPPatternParameter.m_CloudScaleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CloudMaskScaleOverrideState) == 0x103, "PPFilterStack__PPPatternParameter.m_CloudMaskScaleOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseOldFilm) == 0x104, "PPFilterStack__PPPatternParameter.m_UseOldFilm offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_Saturation) == 0x108, "PPFilterStack__PPPatternParameter.m_Saturation offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotST) == 0x10C, "PPFilterStack__PPPatternParameter.m_DotST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotSpeed) == 0x11C, "PPFilterStack__PPPatternParameter.m_DotSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotInts) == 0x120, "PPFilterStack__PPPatternParameter.m_DotInts offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineST) == 0x124, "PPFilterStack__PPPatternParameter.m_LineST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineSpeed) == 0x134, "PPFilterStack__PPPatternParameter.m_LineSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineInts) == 0x138, "PPFilterStack__PPPatternParameter.m_LineInts offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_VigST) == 0x13C, "PPFilterStack__PPPatternParameter.m_VigST offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_VigIntst) == 0x14C, "PPFilterStack__PPPatternParameter.m_VigIntst offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_FrameColor) == 0x150, "PPFilterStack__PPPatternParameter.m_FrameColor offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_BaseColor) == 0x160, "PPFilterStack__PPPatternParameter.m_BaseColor offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseOldFilmOverrideState) == 0x170, "PPFilterStack__PPPatternParameter.m_UseOldFilmOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_SaturationOverrideState) == 0x171, "PPFilterStack__PPPatternParameter.m_SaturationOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotSTOverrideState) == 0x172, "PPFilterStack__PPPatternParameter.m_DotSTOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotSpeedOverrideState) == 0x173, "PPFilterStack__PPPatternParameter.m_DotSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_DotIntsOverrideState) == 0x174, "PPFilterStack__PPPatternParameter.m_DotIntsOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineSTOverrideState) == 0x175, "PPFilterStack__PPPatternParameter.m_LineSTOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineSpeedOverrideState) == 0x176, "PPFilterStack__PPPatternParameter.m_LineSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_LineIntsOverrideState) == 0x177, "PPFilterStack__PPPatternParameter.m_LineIntsOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_VigSTOverrideState) == 0x178, "PPFilterStack__PPPatternParameter.m_VigSTOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_VigIntstOverrideState) == 0x179, "PPFilterStack__PPPatternParameter.m_VigIntstOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_FrameColorOverrideState) == 0x17A, "PPFilterStack__PPPatternParameter.m_FrameColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_BaseColorOverrideState) == 0x17B, "PPFilterStack__PPPatternParameter.m_BaseColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseMonkeyPattern) == 0x17C, "PPFilterStack__PPPatternParameter.m_UseMonkeyPattern offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_Coverage) == 0x180, "PPFilterStack__PPPatternParameter.m_MK_Coverage offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_NoiseTiling) == 0x184, "PPFilterStack__PPPatternParameter.m_MK_NoiseTiling offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_NoiseSpeed) == 0x194, "PPFilterStack__PPPatternParameter.m_MK_NoiseSpeed offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DetailMapWeight) == 0x198, "PPFilterStack__PPPatternParameter.m_MK_DetailMapWeight offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_GradientWeight) == 0x19C, "PPFilterStack__PPPatternParameter.m_MK_GradientWeight offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BGBrightColor) == 0x1A0, "PPFilterStack__PPPatternParameter.m_MK_BGBrightColor offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BGDarkColor) == 0x1B0, "PPFilterStack__PPPatternParameter.m_MK_BGDarkColor offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BrightColor0) == 0x1C0, "PPFilterStack__PPPatternParameter.m_MK_BrightColor0 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DarkColor0) == 0x1D0, "PPFilterStack__PPPatternParameter.m_MK_DarkColor0 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BleedColor0) == 0x1E0, "PPFilterStack__PPPatternParameter.m_MK_BleedColor0 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BrightColor1) == 0x1F0, "PPFilterStack__PPPatternParameter.m_MK_BrightColor1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DarkColor1) == 0x200, "PPFilterStack__PPPatternParameter.m_MK_DarkColor1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BleedColor1) == 0x210, "PPFilterStack__PPPatternParameter.m_MK_BleedColor1 offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_Transparency) == 0x220, "PPFilterStack__PPPatternParameter.m_MK_Transparency offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_UseMonkeyPatternOverrideState) == 0x224, "PPFilterStack__PPPatternParameter.m_UseMonkeyPatternOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_CoverageOverrideState) == 0x225, "PPFilterStack__PPPatternParameter.m_MK_CoverageOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_NoiseTilingOverrideState) == 0x226, "PPFilterStack__PPPatternParameter.m_MK_NoiseTilingOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_NoiseSpeedOverrideState) == 0x227, "PPFilterStack__PPPatternParameter.m_MK_NoiseSpeedOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DetailMapWeightOverrideState) == 0x228, "PPFilterStack__PPPatternParameter.m_MK_DetailMapWeightOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_GradientWeightOverrideState) == 0x229, "PPFilterStack__PPPatternParameter.m_MK_GradientWeightOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BGBrightColorOverrideState) == 0x22A, "PPFilterStack__PPPatternParameter.m_MK_BGBrightColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BGDarkColorOverrideState) == 0x22B, "PPFilterStack__PPPatternParameter.m_MK_BGDarkColorOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BrightColor0OverrideState) == 0x22C, "PPFilterStack__PPPatternParameter.m_MK_BrightColor0OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DarkColor0OverrideState) == 0x22D, "PPFilterStack__PPPatternParameter.m_MK_DarkColor0OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BleedColor0OverrideState) == 0x22E, "PPFilterStack__PPPatternParameter.m_MK_BleedColor0OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BrightColor1OverrideState) == 0x22F, "PPFilterStack__PPPatternParameter.m_MK_BrightColor1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_DarkColor1OverrideState) == 0x230, "PPFilterStack__PPPatternParameter.m_MK_DarkColor1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_BleedColor1OverrideState) == 0x231, "PPFilterStack__PPPatternParameter.m_MK_BleedColor1OverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_MK_TransparencyOverrideState) == 0x232, "PPFilterStack__PPPatternParameter.m_MK_TransparencyOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CenterX) == 0x234, "PPFilterStack__PPPatternParameter.m_CenterX offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CenterY) == 0x238, "PPFilterStack__PPPatternParameter.m_CenterY offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_StartRadius) == 0x23C, "PPFilterStack__PPPatternParameter.m_StartRadius offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_BlendRadius) == 0x240, "PPFilterStack__PPPatternParameter.m_BlendRadius offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CenterXOverrideState) == 0x244, "PPFilterStack__PPPatternParameter.m_CenterXOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_CenterYOverrideState) == 0x245, "PPFilterStack__PPPatternParameter.m_CenterYOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_StartRadiusOverrideState) == 0x246, "PPFilterStack__PPPatternParameter.m_StartRadiusOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack__PPPatternParameter, m_BlendRadiusOverrideState) == 0x247, "PPFilterStack__PPPatternParameter.m_BlendRadiusOverrideState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
