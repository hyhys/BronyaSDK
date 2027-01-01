#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__AudioEventParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__BlinkParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__ChromaticAberrationParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__ColorGradingParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__GaussianBlurParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__LensGlitch2Parameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__PPPatternParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__RadialBlurParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__ScreenEffectParameter.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPFilterStack__VignetteParameter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CUSTOMRP_PPFILTERSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0xF948A40)
#define RPG_CUSTOMRP_PPFILTERSTACK_HJFBOCPLCFF_OFFSET UNITYSDK_OFFSET(0xF946A20)
#define RPG_CUSTOMRP_PPFILTERSTACK_LNFLPMJBBKN_OFFSET UNITYSDK_OFFSET(0xF946F90)
#define RPG_CUSTOMRP_PPFILTERSTACK_MOLEENNPLHI_OFFSET UNITYSDK_OFFSET(0xF9472F0)
#define RPG_CUSTOMRP_PPFILTERSTACK_IHHJKBFJFEO_OFFSET UNITYSDK_OFFSET(0xF947550)
#define RPG_CUSTOMRP_PPFILTERSTACK_ICJHMAHOJKP_OFFSET UNITYSDK_OFFSET(0xF9478B0)
#define RPG_CUSTOMRP_PPFILTERSTACK_AHPBDIANJDO_OFFSET UNITYSDK_OFFSET(0xF947BF0)
#define RPG_CUSTOMRP_PPFILTERSTACK_DDNOKNMJOAG_OFFSET UNITYSDK_OFFSET(0xF947F00)
#define RPG_CUSTOMRP_PPFILTERSTACK_KPAMCBKCHAJ_OFFSET UNITYSDK_OFFSET(0xF948840)
#define RPG_CUSTOMRP_PPFILTERSTACK_MGDDONDIJCI_OFFSET UNITYSDK_OFFSET(0xF949890)

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54051u;
    static constexpr ::std::size_t kSize = 0x618u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AudioEventParameter = 0x18u;
    static constexpr ::std::size_t kField_m_ScreenEffectParameter = 0x30u;
    static constexpr ::std::size_t kField_m_colorGradingParameter = 0x38u;
    static constexpr ::std::size_t kField_toneMappingCurveOverrideState = 0x1BCu;
    static constexpr ::std::size_t kField_toneMappingCurve = 0x1C0u;
    static constexpr ::std::size_t kField_m_radialBlurParameter = 0x1C8u;
    static constexpr ::std::size_t kField_radialBlurCurveOverrideState = 0x210u;
    static constexpr ::std::size_t kField_radialBlurCurve = 0x218u;
    static constexpr ::std::size_t kField_m_vignetteParameter = 0x220u;
    static constexpr ::std::size_t kField_vignetteCurveOverrideState = 0x254u;
    static constexpr ::std::size_t kField_vignetteCurve = 0x258u;
    static constexpr ::std::size_t kField_m_chromaticParameter = 0x260u;
    static constexpr ::std::size_t kField_chromaticCurveOverrideState = 0x2A4u;
    static constexpr ::std::size_t kField_chromaticCurve = 0x2A8u;
    static constexpr ::std::size_t kField_m_blinkParameter = 0x2B0u;
    static constexpr ::std::size_t kField_blinkCurveOverrideState = 0x318u;
    static constexpr ::std::size_t kField_blinkCurve = 0x320u;
    static constexpr ::std::size_t kField_m_gaussianBlurParameter = 0x328u;
    static constexpr ::std::size_t kField_GaussianBlurCurveOverrideState = 0x368u;
    static constexpr ::std::size_t kField_GaussianBlurCurve = 0x370u;
    static constexpr ::std::size_t kField_m_PPPatternParameter = 0x378u;
    static constexpr ::std::size_t kField_PPPatternParameterOverrideState = 0x5C0u;
    static constexpr ::std::size_t kField_PPPatternCurve = 0x5C8u;
    static constexpr ::std::size_t kField_m_LensGlitch2Parameter = 0x5D0u;
    static constexpr ::std::size_t kField_LensGlitch2CurveOverrideState = 0x608u;
    static constexpr ::std::size_t kField_LensGlitch2Curve = 0x610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF948A40u;
    static constexpr ::std::uintptr_t kRva_HJFBOCPLCFF = 0xF946A20u;
    static constexpr ::std::uintptr_t kRva_LNFLPMJBBKN = 0xF946F90u;
    static constexpr ::std::uintptr_t kRva_MOLEENNPLHI = 0xF9472F0u;
    static constexpr ::std::uintptr_t kRva_IHHJKBFJFEO = 0xF947550u;
    static constexpr ::std::uintptr_t kRva_ICJHMAHOJKP = 0xF9478B0u;
    static constexpr ::std::uintptr_t kRva_AHPBDIANJDO = 0xF947BF0u;
    static constexpr ::std::uintptr_t kRva_DDNOKNMJOAG = 0xF947F00u;
    static constexpr ::std::uintptr_t kRva_KPAMCBKCHAJ = 0xF948840u;
    static constexpr ::std::uintptr_t kRva_MGDDONDIJCI = 0xF949890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack_TypeDefinitionIndex = 54051u;
#pragma pack(push, 1)
class PPFilterStack : public ::UnityEngine::ScriptableObject {
public:
    using ColorGradingParameter = ::RPG::CustomRP::PPFilterStack__ColorGradingParameter;
    using RadialBlurParameter = ::RPG::CustomRP::PPFilterStack__RadialBlurParameter;
    using VignetteParameter = ::RPG::CustomRP::PPFilterStack__VignetteParameter;
    using BlinkParameter = ::RPG::CustomRP::PPFilterStack__BlinkParameter;
    using ChromaticAberrationParameter = ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter;
    using GaussianBlurParameter = ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter;
    using PPPatternParameter = ::RPG::CustomRP::PPFilterStack__PPPatternParameter;
    using LensGlitch2Parameter = ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter;
    using AudioEventParameter = ::RPG::CustomRP::PPFilterStack__AudioEventParameter;
    using ScreenEffectParameter = ::RPG::CustomRP::PPFilterStack__ScreenEffectParameter;
    ::RPG::CustomRP::PPFilterStack__AudioEventParameter m_AudioEventParameter; // 0x18
    ::RPG::CustomRP::PPFilterStack__ScreenEffectParameter m_ScreenEffectParameter; // 0x30
    ::RPG::CustomRP::PPFilterStack__ColorGradingParameter m_colorGradingParameter; // 0x38
    ::System::Boolean toneMappingCurveOverrideState; // 0x1BC
    ::std::uint8_t _pad_0x1BD[0x3];
    ::UnityEngine::AnimationCurve* toneMappingCurve; // 0x1C0
    ::RPG::CustomRP::PPFilterStack__RadialBlurParameter m_radialBlurParameter; // 0x1C8
    ::System::Boolean radialBlurCurveOverrideState; // 0x210
    ::std::uint8_t _pad_0x211[0x7];
    ::UnityEngine::AnimationCurve* radialBlurCurve; // 0x218
    ::RPG::CustomRP::PPFilterStack__VignetteParameter m_vignetteParameter; // 0x220
    ::System::Boolean vignetteCurveOverrideState; // 0x254
    ::std::uint8_t _pad_0x255[0x3];
    ::UnityEngine::AnimationCurve* vignetteCurve; // 0x258
    ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter m_chromaticParameter; // 0x260
    ::System::Boolean chromaticCurveOverrideState; // 0x2A4
    ::std::uint8_t _pad_0x2A5[0x3];
    ::UnityEngine::AnimationCurve* chromaticCurve; // 0x2A8
    ::RPG::CustomRP::PPFilterStack__BlinkParameter m_blinkParameter; // 0x2B0
    ::System::Boolean blinkCurveOverrideState; // 0x318
    ::std::uint8_t _pad_0x319[0x7];
    ::UnityEngine::AnimationCurve* blinkCurve; // 0x320
    ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter m_gaussianBlurParameter; // 0x328
    ::System::Boolean GaussianBlurCurveOverrideState; // 0x368
    ::std::uint8_t _pad_0x369[0x7];
    ::UnityEngine::AnimationCurve* GaussianBlurCurve; // 0x370
    ::RPG::CustomRP::PPFilterStack__PPPatternParameter m_PPPatternParameter; // 0x378
    ::System::Boolean PPPatternParameterOverrideState; // 0x5C0
    ::std::uint8_t _pad_0x5C1[0x7];
    ::UnityEngine::AnimationCurve* PPPatternCurve; // 0x5C8
    ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter m_LensGlitch2Parameter; // 0x5D0
    ::System::Boolean LensGlitch2CurveOverrideState; // 0x608
    ::std::uint8_t _pad_0x609[0x7];
    ::UnityEngine::AnimationCurve* LensGlitch2Curve; // 0x610
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF948A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFBOCPLCFF = ::RPG::CustomRP::PPFilterStack__ColorGradingParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HJFBOCPLCFF { static constexpr ::std::uintptr_t rva = 0xF946A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFBOCPLCFF"; using Fn = Fn_HJFBOCPLCFF; };
    ::RPG::CustomRP::PPFilterStack__ColorGradingParameter HJFBOCPLCFF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_HJFBOCPLCFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__ColorGradingParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_HJFBOCPLCFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNFLPMJBBKN = ::RPG::CustomRP::PPFilterStack__RadialBlurParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNFLPMJBBKN { static constexpr ::std::uintptr_t rva = 0xF946F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFLPMJBBKN"; using Fn = Fn_LNFLPMJBBKN; };
    ::RPG::CustomRP::PPFilterStack__RadialBlurParameter LNFLPMJBBKN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_LNFLPMJBBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__RadialBlurParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_LNFLPMJBBKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOLEENNPLHI = ::RPG::CustomRP::PPFilterStack__VignetteParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MOLEENNPLHI { static constexpr ::std::uintptr_t rva = 0xF9472F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOLEENNPLHI"; using Fn = Fn_MOLEENNPLHI; };
    ::RPG::CustomRP::PPFilterStack__VignetteParameter MOLEENNPLHI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_MOLEENNPLHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__VignetteParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_MOLEENNPLHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHHJKBFJFEO = ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IHHJKBFJFEO { static constexpr ::std::uintptr_t rva = 0xF947550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHHJKBFJFEO"; using Fn = Fn_IHHJKBFJFEO; };
    ::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter IHHJKBFJFEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_IHHJKBFJFEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__ChromaticAberrationParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_IHHJKBFJFEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICJHMAHOJKP = ::RPG::CustomRP::PPFilterStack__BlinkParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICJHMAHOJKP { static constexpr ::std::uintptr_t rva = 0xF9478B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJHMAHOJKP"; using Fn = Fn_ICJHMAHOJKP; };
    ::RPG::CustomRP::PPFilterStack__BlinkParameter ICJHMAHOJKP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_ICJHMAHOJKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__BlinkParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_ICJHMAHOJKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHPBDIANJDO = ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AHPBDIANJDO { static constexpr ::std::uintptr_t rva = 0xF947BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPBDIANJDO"; using Fn = Fn_AHPBDIANJDO; };
    ::RPG::CustomRP::PPFilterStack__GaussianBlurParameter AHPBDIANJDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_AHPBDIANJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__GaussianBlurParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_AHPBDIANJDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDNOKNMJOAG = ::RPG::CustomRP::PPFilterStack__PPPatternParameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DDNOKNMJOAG { static constexpr ::std::uintptr_t rva = 0xF947F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDNOKNMJOAG"; using Fn = Fn_DDNOKNMJOAG; };
    ::RPG::CustomRP::PPFilterStack__PPPatternParameter DDNOKNMJOAG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_DDNOKNMJOAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__PPPatternParameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_DDNOKNMJOAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPAMCBKCHAJ = ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KPAMCBKCHAJ { static constexpr ::std::uintptr_t rva = 0xF948840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAMCBKCHAJ"; using Fn = Fn_KPAMCBKCHAJ; };
    ::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter KPAMCBKCHAJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_KPAMCBKCHAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::PPFilterStack__LensGlitch2Parameter (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_KPAMCBKCHAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGDDONDIJCI = ::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*);
    struct Hook_MGDDONDIJCI { static constexpr ::std::uintptr_t rva = 0xF949890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDDONDIJCI"; using Fn = Fn_MGDDONDIJCI; };
    ::System::Boolean MGDDONDIJCI(::RPG::GameCore::PPEffectFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_PPFILTERSTACK_MGDDONDIJCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_PPFILTERSTACK_MGDDONDIJCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack) == 0x618, "PPFilterStack size mismatch");
static_assert(offsetof(PPFilterStack, m_AudioEventParameter) == 0x18, "PPFilterStack.m_AudioEventParameter offset mismatch");
static_assert(offsetof(PPFilterStack, m_ScreenEffectParameter) == 0x30, "PPFilterStack.m_ScreenEffectParameter offset mismatch");
static_assert(offsetof(PPFilterStack, m_colorGradingParameter) == 0x38, "PPFilterStack.m_colorGradingParameter offset mismatch");
static_assert(offsetof(PPFilterStack, toneMappingCurveOverrideState) == 0x1BC, "PPFilterStack.toneMappingCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, toneMappingCurve) == 0x1C0, "PPFilterStack.toneMappingCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_radialBlurParameter) == 0x1C8, "PPFilterStack.m_radialBlurParameter offset mismatch");
static_assert(offsetof(PPFilterStack, radialBlurCurveOverrideState) == 0x210, "PPFilterStack.radialBlurCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, radialBlurCurve) == 0x218, "PPFilterStack.radialBlurCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_vignetteParameter) == 0x220, "PPFilterStack.m_vignetteParameter offset mismatch");
static_assert(offsetof(PPFilterStack, vignetteCurveOverrideState) == 0x254, "PPFilterStack.vignetteCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, vignetteCurve) == 0x258, "PPFilterStack.vignetteCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_chromaticParameter) == 0x260, "PPFilterStack.m_chromaticParameter offset mismatch");
static_assert(offsetof(PPFilterStack, chromaticCurveOverrideState) == 0x2A4, "PPFilterStack.chromaticCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, chromaticCurve) == 0x2A8, "PPFilterStack.chromaticCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_blinkParameter) == 0x2B0, "PPFilterStack.m_blinkParameter offset mismatch");
static_assert(offsetof(PPFilterStack, blinkCurveOverrideState) == 0x318, "PPFilterStack.blinkCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, blinkCurve) == 0x320, "PPFilterStack.blinkCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_gaussianBlurParameter) == 0x328, "PPFilterStack.m_gaussianBlurParameter offset mismatch");
static_assert(offsetof(PPFilterStack, GaussianBlurCurveOverrideState) == 0x368, "PPFilterStack.GaussianBlurCurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, GaussianBlurCurve) == 0x370, "PPFilterStack.GaussianBlurCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_PPPatternParameter) == 0x378, "PPFilterStack.m_PPPatternParameter offset mismatch");
static_assert(offsetof(PPFilterStack, PPPatternParameterOverrideState) == 0x5C0, "PPFilterStack.PPPatternParameterOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, PPPatternCurve) == 0x5C8, "PPFilterStack.PPPatternCurve offset mismatch");
static_assert(offsetof(PPFilterStack, m_LensGlitch2Parameter) == 0x5D0, "PPFilterStack.m_LensGlitch2Parameter offset mismatch");
static_assert(offsetof(PPFilterStack, LensGlitch2CurveOverrideState) == 0x608, "PPFilterStack.LensGlitch2CurveOverrideState offset mismatch");
static_assert(offsetof(PPFilterStack, LensGlitch2Curve) == 0x610, "PPFilterStack.LensGlitch2Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
