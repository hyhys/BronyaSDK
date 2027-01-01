#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGPPPATTERN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC6ACF0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGPPPattern_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39425u;
    static constexpr ::std::size_t kSize = 0x200u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowingProgress = 0x38u;
    static constexpr ::std::size_t kField_m_MainTex_ST = 0x40u;
    static constexpr ::std::size_t kField_m_MainTex1_ST = 0x48u;
    static constexpr ::std::size_t kField_m_MainTex1 = 0x50u;
    static constexpr ::std::size_t kField_m_DetailTex1 = 0x58u;
    static constexpr ::std::size_t kField_m_MaskTex1 = 0x60u;
    static constexpr ::std::size_t kField_m_MainTexSpeed = 0x68u;
    static constexpr ::std::size_t kField_m_UseNoiseGlitch = 0x70u;
    static constexpr ::std::size_t kField_m_NoiseSpeed = 0x78u;
    static constexpr ::std::size_t kField_m_NoiseSeed1 = 0x80u;
    static constexpr ::std::size_t kField_m_NoiseSeed2 = 0x88u;
    static constexpr ::std::size_t kField_m_NoiseIntensity = 0x90u;
    static constexpr ::std::size_t kField_m_UseDualTex = 0x98u;
    static constexpr ::std::size_t kField_m_MainTex2 = 0xA0u;
    static constexpr ::std::size_t kField_m_DetailTex2 = 0xA8u;
    static constexpr ::std::size_t kField_m_MaskTex2 = 0xB0u;
    static constexpr ::std::size_t kField_m_PPPattern_Color = 0xB8u;
    static constexpr ::std::size_t kField_m_PPPattern_Color1 = 0xC0u;
    static constexpr ::std::size_t kField_m_LightedSpeed = 0xC8u;
    static constexpr ::std::size_t kField_m_LightedStar = 0xD0u;
    static constexpr ::std::size_t kField_m_LightedWidth = 0xD8u;
    static constexpr ::std::size_t kField_m_ColorBlendRange = 0xE0u;
    static constexpr ::std::size_t kField_m_CloudColor = 0xE8u;
    static constexpr ::std::size_t kField_m_CloudColor_ST = 0xF0u;
    static constexpr ::std::size_t kField_m_CloudScale = 0xF8u;
    static constexpr ::std::size_t kField_m_CloudMaskScale = 0x100u;
    static constexpr ::std::size_t kField_m_UseOldFilm = 0x108u;
    static constexpr ::std::size_t kField_m_Saturation = 0x110u;
    static constexpr ::std::size_t kField_m_DotST = 0x118u;
    static constexpr ::std::size_t kField_m_DotSpeed = 0x120u;
    static constexpr ::std::size_t kField_m_DotInts = 0x128u;
    static constexpr ::std::size_t kField_m_LineST = 0x130u;
    static constexpr ::std::size_t kField_m_LineSpeed = 0x138u;
    static constexpr ::std::size_t kField_m_LineInts = 0x140u;
    static constexpr ::std::size_t kField_m_VigST = 0x148u;
    static constexpr ::std::size_t kField_m_VigIntst = 0x150u;
    static constexpr ::std::size_t kField_m_FrameColor = 0x158u;
    static constexpr ::std::size_t kField_m_BaseColor = 0x160u;
    static constexpr ::std::size_t kField_m_UseMonkeyPattern = 0x168u;
    static constexpr ::std::size_t kField_m_MK_Coverage = 0x170u;
    static constexpr ::std::size_t kField_m_MK_NoiseTiling = 0x178u;
    static constexpr ::std::size_t kField_m_MK_NoiseSpeed = 0x180u;
    static constexpr ::std::size_t kField_m_MK_DetailMapWeight = 0x188u;
    static constexpr ::std::size_t kField_m_MK_GradientWeight = 0x190u;
    static constexpr ::std::size_t kField_m_MK_BGBrightColor = 0x198u;
    static constexpr ::std::size_t kField_m_MK_BGDarkColor = 0x1A0u;
    static constexpr ::std::size_t kField_m_MK_BrightColor0 = 0x1A8u;
    static constexpr ::std::size_t kField_m_MK_DarkColor0 = 0x1B0u;
    static constexpr ::std::size_t kField_m_MK_BleedColor0 = 0x1B8u;
    static constexpr ::std::size_t kField_m_MK_BrightColor1 = 0x1C0u;
    static constexpr ::std::size_t kField_m_MK_DarkColor1 = 0x1C8u;
    static constexpr ::std::size_t kField_m_MK_BleedColor1 = 0x1D0u;
    static constexpr ::std::size_t kField_m_MK_Transparency = 0x1D8u;
    static constexpr ::std::size_t kField_m_CenterX = 0x1E0u;
    static constexpr ::std::size_t kField_m_CenterY = 0x1E8u;
    static constexpr ::std::size_t kField_m_StartRadius = 0x1F0u;
    static constexpr ::std::size_t kField_m_BlendRadius = 0x1F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC6ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGPPPattern_TypeDefinitionIndex = 39425u;
#pragma pack(push, 1)
class RPGPPPattern : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    ::UnityEngine::Rendering::FloatParameter* m_GrowingProgress; // 0x38
    ::UnityEngine::Rendering::Vector4Parameter* m_MainTex_ST; // 0x40
    ::UnityEngine::Rendering::Vector4Parameter* m_MainTex1_ST; // 0x48
    ::UnityEngine::Rendering::TextureParameter* m_MainTex1; // 0x50
    ::UnityEngine::Rendering::TextureParameter* m_DetailTex1; // 0x58
    ::UnityEngine::Rendering::TextureParameter* m_MaskTex1; // 0x60
    ::UnityEngine::Rendering::Vector4Parameter* m_MainTexSpeed; // 0x68
    ::UnityEngine::Rendering::BoolParameter* m_UseNoiseGlitch; // 0x70
    ::UnityEngine::Rendering::FloatParameter* m_NoiseSpeed; // 0x78
    ::UnityEngine::Rendering::FloatParameter* m_NoiseSeed1; // 0x80
    ::UnityEngine::Rendering::FloatParameter* m_NoiseSeed2; // 0x88
    ::UnityEngine::Rendering::FloatParameter* m_NoiseIntensity; // 0x90
    ::UnityEngine::Rendering::BoolParameter* m_UseDualTex; // 0x98
    ::UnityEngine::Rendering::TextureParameter* m_MainTex2; // 0xA0
    ::UnityEngine::Rendering::TextureParameter* m_DetailTex2; // 0xA8
    ::UnityEngine::Rendering::TextureParameter* m_MaskTex2; // 0xB0
    ::UnityEngine::Rendering::ColorParameter* m_PPPattern_Color; // 0xB8
    ::UnityEngine::Rendering::ColorParameter* m_PPPattern_Color1; // 0xC0
    ::UnityEngine::Rendering::FloatParameter* m_LightedSpeed; // 0xC8
    ::UnityEngine::Rendering::FloatParameter* m_LightedStar; // 0xD0
    ::UnityEngine::Rendering::FloatParameter* m_LightedWidth; // 0xD8
    ::UnityEngine::Rendering::FloatParameter* m_ColorBlendRange; // 0xE0
    ::UnityEngine::Rendering::TextureParameter* m_CloudColor; // 0xE8
    ::UnityEngine::Rendering::Vector4Parameter* m_CloudColor_ST; // 0xF0
    ::UnityEngine::Rendering::Vector4Parameter* m_CloudScale; // 0xF8
    ::UnityEngine::Rendering::Vector4Parameter* m_CloudMaskScale; // 0x100
    ::UnityEngine::Rendering::BoolParameter* m_UseOldFilm; // 0x108
    ::UnityEngine::Rendering::FloatParameter* m_Saturation; // 0x110
    ::UnityEngine::Rendering::Vector4Parameter* m_DotST; // 0x118
    ::UnityEngine::Rendering::FloatParameter* m_DotSpeed; // 0x120
    ::UnityEngine::Rendering::FloatParameter* m_DotInts; // 0x128
    ::UnityEngine::Rendering::Vector4Parameter* m_LineST; // 0x130
    ::UnityEngine::Rendering::FloatParameter* m_LineSpeed; // 0x138
    ::UnityEngine::Rendering::FloatParameter* m_LineInts; // 0x140
    ::UnityEngine::Rendering::Vector4Parameter* m_VigST; // 0x148
    ::UnityEngine::Rendering::FloatParameter* m_VigIntst; // 0x150
    ::UnityEngine::Rendering::ColorParameter* m_FrameColor; // 0x158
    ::UnityEngine::Rendering::ColorParameter* m_BaseColor; // 0x160
    ::UnityEngine::Rendering::BoolParameter* m_UseMonkeyPattern; // 0x168
    ::UnityEngine::Rendering::FloatParameter* m_MK_Coverage; // 0x170
    ::UnityEngine::Rendering::Vector4Parameter* m_MK_NoiseTiling; // 0x178
    ::UnityEngine::Rendering::FloatParameter* m_MK_NoiseSpeed; // 0x180
    ::UnityEngine::Rendering::FloatParameter* m_MK_DetailMapWeight; // 0x188
    ::UnityEngine::Rendering::FloatParameter* m_MK_GradientWeight; // 0x190
    ::UnityEngine::Rendering::ColorParameter* m_MK_BGBrightColor; // 0x198
    ::UnityEngine::Rendering::ColorParameter* m_MK_BGDarkColor; // 0x1A0
    ::UnityEngine::Rendering::ColorParameter* m_MK_BrightColor0; // 0x1A8
    ::UnityEngine::Rendering::ColorParameter* m_MK_DarkColor0; // 0x1B0
    ::UnityEngine::Rendering::ColorParameter* m_MK_BleedColor0; // 0x1B8
    ::UnityEngine::Rendering::ColorParameter* m_MK_BrightColor1; // 0x1C0
    ::UnityEngine::Rendering::ColorParameter* m_MK_DarkColor1; // 0x1C8
    ::UnityEngine::Rendering::ColorParameter* m_MK_BleedColor1; // 0x1D0
    ::UnityEngine::Rendering::FloatParameter* m_MK_Transparency; // 0x1D8
    ::UnityEngine::Rendering::FloatParameter* m_CenterX; // 0x1E0
    ::UnityEngine::Rendering::FloatParameter* m_CenterY; // 0x1E8
    ::UnityEngine::Rendering::FloatParameter* m_StartRadius; // 0x1F0
    ::UnityEngine::Rendering::FloatParameter* m_BlendRadius; // 0x1F8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC6ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGPPPATTERN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGPPPATTERN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGPPPattern) == 0x200, "RPGPPPattern size mismatch");
static_assert(offsetof(RPGPPPattern, m_GrowingProgress) == 0x38, "RPGPPPattern.m_GrowingProgress offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MainTex_ST) == 0x40, "RPGPPPattern.m_MainTex_ST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MainTex1_ST) == 0x48, "RPGPPPattern.m_MainTex1_ST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MainTex1) == 0x50, "RPGPPPattern.m_MainTex1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_DetailTex1) == 0x58, "RPGPPPattern.m_DetailTex1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MaskTex1) == 0x60, "RPGPPPattern.m_MaskTex1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MainTexSpeed) == 0x68, "RPGPPPattern.m_MainTexSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_UseNoiseGlitch) == 0x70, "RPGPPPattern.m_UseNoiseGlitch offset mismatch");
static_assert(offsetof(RPGPPPattern, m_NoiseSpeed) == 0x78, "RPGPPPattern.m_NoiseSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_NoiseSeed1) == 0x80, "RPGPPPattern.m_NoiseSeed1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_NoiseSeed2) == 0x88, "RPGPPPattern.m_NoiseSeed2 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_NoiseIntensity) == 0x90, "RPGPPPattern.m_NoiseIntensity offset mismatch");
static_assert(offsetof(RPGPPPattern, m_UseDualTex) == 0x98, "RPGPPPattern.m_UseDualTex offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MainTex2) == 0xA0, "RPGPPPattern.m_MainTex2 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_DetailTex2) == 0xA8, "RPGPPPattern.m_DetailTex2 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MaskTex2) == 0xB0, "RPGPPPattern.m_MaskTex2 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_PPPattern_Color) == 0xB8, "RPGPPPattern.m_PPPattern_Color offset mismatch");
static_assert(offsetof(RPGPPPattern, m_PPPattern_Color1) == 0xC0, "RPGPPPattern.m_PPPattern_Color1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LightedSpeed) == 0xC8, "RPGPPPattern.m_LightedSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LightedStar) == 0xD0, "RPGPPPattern.m_LightedStar offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LightedWidth) == 0xD8, "RPGPPPattern.m_LightedWidth offset mismatch");
static_assert(offsetof(RPGPPPattern, m_ColorBlendRange) == 0xE0, "RPGPPPattern.m_ColorBlendRange offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CloudColor) == 0xE8, "RPGPPPattern.m_CloudColor offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CloudColor_ST) == 0xF0, "RPGPPPattern.m_CloudColor_ST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CloudScale) == 0xF8, "RPGPPPattern.m_CloudScale offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CloudMaskScale) == 0x100, "RPGPPPattern.m_CloudMaskScale offset mismatch");
static_assert(offsetof(RPGPPPattern, m_UseOldFilm) == 0x108, "RPGPPPattern.m_UseOldFilm offset mismatch");
static_assert(offsetof(RPGPPPattern, m_Saturation) == 0x110, "RPGPPPattern.m_Saturation offset mismatch");
static_assert(offsetof(RPGPPPattern, m_DotST) == 0x118, "RPGPPPattern.m_DotST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_DotSpeed) == 0x120, "RPGPPPattern.m_DotSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_DotInts) == 0x128, "RPGPPPattern.m_DotInts offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LineST) == 0x130, "RPGPPPattern.m_LineST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LineSpeed) == 0x138, "RPGPPPattern.m_LineSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_LineInts) == 0x140, "RPGPPPattern.m_LineInts offset mismatch");
static_assert(offsetof(RPGPPPattern, m_VigST) == 0x148, "RPGPPPattern.m_VigST offset mismatch");
static_assert(offsetof(RPGPPPattern, m_VigIntst) == 0x150, "RPGPPPattern.m_VigIntst offset mismatch");
static_assert(offsetof(RPGPPPattern, m_FrameColor) == 0x158, "RPGPPPattern.m_FrameColor offset mismatch");
static_assert(offsetof(RPGPPPattern, m_BaseColor) == 0x160, "RPGPPPattern.m_BaseColor offset mismatch");
static_assert(offsetof(RPGPPPattern, m_UseMonkeyPattern) == 0x168, "RPGPPPattern.m_UseMonkeyPattern offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_Coverage) == 0x170, "RPGPPPattern.m_MK_Coverage offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_NoiseTiling) == 0x178, "RPGPPPattern.m_MK_NoiseTiling offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_NoiseSpeed) == 0x180, "RPGPPPattern.m_MK_NoiseSpeed offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_DetailMapWeight) == 0x188, "RPGPPPattern.m_MK_DetailMapWeight offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_GradientWeight) == 0x190, "RPGPPPattern.m_MK_GradientWeight offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BGBrightColor) == 0x198, "RPGPPPattern.m_MK_BGBrightColor offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BGDarkColor) == 0x1A0, "RPGPPPattern.m_MK_BGDarkColor offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BrightColor0) == 0x1A8, "RPGPPPattern.m_MK_BrightColor0 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_DarkColor0) == 0x1B0, "RPGPPPattern.m_MK_DarkColor0 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BleedColor0) == 0x1B8, "RPGPPPattern.m_MK_BleedColor0 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BrightColor1) == 0x1C0, "RPGPPPattern.m_MK_BrightColor1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_DarkColor1) == 0x1C8, "RPGPPPattern.m_MK_DarkColor1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_BleedColor1) == 0x1D0, "RPGPPPattern.m_MK_BleedColor1 offset mismatch");
static_assert(offsetof(RPGPPPattern, m_MK_Transparency) == 0x1D8, "RPGPPPattern.m_MK_Transparency offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CenterX) == 0x1E0, "RPGPPPattern.m_CenterX offset mismatch");
static_assert(offsetof(RPGPPPattern, m_CenterY) == 0x1E8, "RPGPPPattern.m_CenterY offset mismatch");
static_assert(offsetof(RPGPPPattern, m_StartRadius) == 0x1F0, "RPGPPPattern.m_StartRadius offset mismatch");
static_assert(offsetof(RPGPPPattern, m_BlendRadius) == 0x1F8, "RPGPPPattern.m_BlendRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
