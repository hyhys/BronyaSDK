#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPPostprocessSubPass2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_RPGFINALCOMPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC5B720)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC5B780)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC5B790)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFINALOUTPUT_OFFSET UNITYSDK_OFFSET(0x1EC5B870)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_RELEASE_OFFSET UNITYSDK_OFFSET(0x1EC5B880)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_DUMPTONEMAPPINGDATA_OFFSET UNITYSDK_OFFSET(0x1EC5B910)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_ISADDITIONALCOLORGRADINGENABLED_OFFSET UNITYSDK_OFFSET(0x1EC5BCC0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_ISRARELYUSEDEFFECTSENABLED_OFFSET UNITYSDK_OFFSET(0x1EC5BDC0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPADDITIONALCOLORGRADING_OFFSET UNITYSDK_OFFSET(0x1EC5BE30)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC5C940)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCHROMATICABERRATION_OFFSET UNITYSDK_OFFSET(0x1EC603F0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPVIGNETTE_OFFSET UNITYSDK_OFFSET(0x1EC60540)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPSPEEDLINE_OFFSET UNITYSDK_OFFSET(0x1EC606D0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_ISCOLORGRADINGBAKELUT_OFFSET UNITYSDK_OFFSET(0x1EC5DB50)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_ISLUTDIRTY_OFFSET UNITYSDK_OFFSET(0x1EC623D0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_CACHELUTPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC62D80)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUTIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1EC601A0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_GET_CURRENTHDRHEADROOM_OFFSET UNITYSDK_OFFSET(0x1EC62D50)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUT_OFFSET UNITYSDK_OFFSET(0x1EC63720)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPTONEMAPPING_OFFSET UNITYSDK_OFFSET(0x1EC63CE0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCOLORGRADING_OFFSET UNITYSDK_OFFSET(0x1EC5DB90)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPPOLAROID_OFFSET UNITYSDK_OFFSET(0x1EC5EC90)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPBLINK_OFFSET UNITYSDK_OFFSET(0x1EC5F4A0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPLENSDISTORTION_OFFSET UNITYSDK_OFFSET(0x1EC615C0)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_UBERBLIT_OFFSET UNITYSDK_OFFSET(0x1EC61D20)
#define RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFXAA_OFFSET UNITYSDK_OFFSET(0x1EC621F0)

namespace RPG::CustomRP {
namespace offsets {
struct RPGFinalCompose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39401u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BloomRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_InternalSpeedlineSeed = 0x30u;
    static constexpr ::std::size_t kField_m_Uber = 0x38u;
    static constexpr ::std::size_t kField_m_Fxaa = 0x40u;
    static constexpr ::std::size_t kField_m_LutBake = 0x48u;
    static constexpr ::std::size_t kField_m_CachedLutRT = 0x50u;
    static constexpr ::std::size_t kField_m_HableCurve = 0x58u;
    static constexpr ::std::size_t kField_m_InternalSpectralLut = 0x60u;
    static constexpr ::std::size_t kField_m_CachedColorGainShadow = 0x68u;
    static constexpr ::std::size_t kField_m_CachedColorSaturationShadow = 0x78u;
    static constexpr ::std::size_t kField_m_CachedColorCorrectionShadowMax = 0x88u;
    static constexpr ::std::size_t kField_m_CachedColorGainGlobal = 0x8Cu;
    static constexpr ::std::size_t kField_m_CachedColorContrastShadow = 0x9Cu;
    static constexpr ::std::size_t kField_m_CachedColorContrastGlobal = 0xACu;
    static constexpr ::std::size_t kField_m_CachedToeLength = 0xBCu;
    static constexpr ::std::size_t kField_m_CachedGamma = 0xC0u;
    static constexpr ::std::size_t kField_m_CachedShoulderStrength = 0xC4u;
    static constexpr ::std::size_t kField_m_CachedShoulderLength = 0xC8u;
    static constexpr ::std::size_t kField_m_CachedColorSaturationGlobal = 0xCCu;
    static constexpr ::std::size_t kField_m_CachedDebugHDROutputIntermediate = 0xDCu;
    static constexpr ::std::size_t kField_m_CachedHDRActive = 0xDDu;
    static constexpr ::std::size_t kField_m_CachedDebugEnableGamutClipping = 0xDEu;
    static constexpr ::std::size_t kField_m_CachedForceDisableToneMapping = 0xDFu;
    static constexpr ::std::size_t kField_m_CachedTonemappingEnable = 0xE0u;
    static constexpr ::std::size_t kField_m_CachedColorGradingEnable = 0xE1u;
    static constexpr ::std::size_t kField_m_CachedColorContrastHighlight = 0xE4u;
    static constexpr ::std::size_t kField_m_OutputRT = 0xF4u;
    static constexpr ::std::size_t kField_m_CachedColorCorrectionHighlightMin = 0xF8u;
    static constexpr ::std::size_t kField_m_CachedColorSaturationHighlight = 0xFCu;
    static constexpr ::std::size_t kField_m_CachedLevelHighTone = 0x10Cu;
    static constexpr ::std::size_t kField_m_CachedExpandGamut = 0x110u;
    static constexpr ::std::size_t kField_m_CachedLevelColor = 0x114u;
    static constexpr ::std::size_t kField_m_CachedColorContrastMidtone = 0x124u;
    static constexpr ::std::size_t kField_m_LutParam = 0x134u;
    static constexpr ::std::size_t kField_m_CachedHDRHeadroom = 0x144u;
    static constexpr ::std::size_t kField_m_CachedShoulderAngle = 0x148u;
    static constexpr ::std::size_t kField_m_CachedColorSaturationMidtone = 0x14Cu;
    static constexpr ::std::size_t kField_m_CachedColorGainMidtone = 0x15Cu;
    static constexpr ::std::size_t kField_m_CachedColorGainHighlight = 0x16Cu;
    static constexpr ::std::size_t kField_m_GenerateFrameCount = 0x17Cu;
    static constexpr ::std::size_t kField_m_CachedToeStrength = 0x180u;
    static constexpr ::std::size_t kField_m_CachedLevelShadowTone = 0x184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC5B720u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC5B780u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC5B790u;
    static constexpr int kSlot_FrameCleanup = 7;
    static constexpr ::std::uintptr_t kRva_SetupFinalOutput = 0x1EC5B870u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1EC5B880u;
    static constexpr ::std::uintptr_t kRva_DumpTonemappingData = 0x1EC5B910u;
    static constexpr ::std::uintptr_t kRva_IsAdditionalColorGradingEnabled = 0x1EC5BCC0u;
    static constexpr ::std::uintptr_t kRva_IsRarelyUsedEffectsEnabled = 0x1EC5BDC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupAdditionalColorGrading = 0x1EC5BE30u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC5C940u;
    static constexpr int kSlot_InnerExecute = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupChromaticAberration = 0x1EC603F0u;
    static constexpr ::std::uintptr_t kRva_m_SetupVignette = 0x1EC60540u;
    static constexpr ::std::uintptr_t kRva_m_SetupSpeedLine = 0x1EC606D0u;
    static constexpr ::std::uintptr_t kRva_m_IsColorGradingBakeLUT = 0x1EC5DB50u;
    static constexpr ::std::uintptr_t kRva_IsLUTDirty = 0x1EC623D0u;
    static constexpr ::std::uintptr_t kRva_CacheLUTParams = 0x1EC62D80u;
    static constexpr ::std::uintptr_t kRva_m_GenerateLutIfNeeded = 0x1EC601A0u;
    static constexpr ::std::uintptr_t kRva_get_currentHDRHeadroom = 0x1EC62D50u;
    static constexpr ::std::uintptr_t kRva_m_GenerateLut = 0x1EC63720u;
    static constexpr ::std::uintptr_t kRva_m_SetupTonemapping = 0x1EC63CE0u;
    static constexpr ::std::uintptr_t kRva_m_SetupColorGrading = 0x1EC5DB90u;
    static constexpr ::std::uintptr_t kRva_m_SetupPolaroid = 0x1EC5EC90u;
    static constexpr ::std::uintptr_t kRva_m_SetupBlink = 0x1EC5F4A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupLensDistortion = 0x1EC615C0u;
    static constexpr ::std::uintptr_t kRva_m_UberBlit = 0x1EC61D20u;
    static constexpr ::std::uintptr_t kRva_m_SetupFxaa = 0x1EC621F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGFinalCompose_TypeDefinitionIndex = 39401u;
#pragma pack(push, 1)
class RPGFinalCompose : public ::RPG::CustomRP::CRPPostprocessSubPass2 {
public:
    ::RPG::CustomRP::RPGBloomRenderer* m_BloomRenderer; // 0x28
    ::UnityEngine::Texture2D* m_InternalSpeedlineSeed; // 0x30
    ::UnityEngine::Material* m_Uber; // 0x38
    ::UnityEngine::Material* m_Fxaa; // 0x40
    ::UnityEngine::Material* m_LutBake; // 0x48
    ::UnityEngine::RenderTexture* m_CachedLutRT; // 0x50
    ::UnityEngine::Rendering::HableCurve* m_HableCurve; // 0x58
    ::UnityEngine::Texture2D* m_InternalSpectralLut; // 0x60
    ::UnityEngine::Vector4 m_CachedColorGainShadow; // 0x68
    ::UnityEngine::Vector4 m_CachedColorSaturationShadow; // 0x78
    ::System::Single m_CachedColorCorrectionShadowMax; // 0x88
    ::UnityEngine::Vector4 m_CachedColorGainGlobal; // 0x8C
    ::UnityEngine::Vector4 m_CachedColorContrastShadow; // 0x9C
    ::UnityEngine::Vector4 m_CachedColorContrastGlobal; // 0xAC
    ::System::Single m_CachedToeLength; // 0xBC
    ::System::Single m_CachedGamma; // 0xC0
    ::System::Single m_CachedShoulderStrength; // 0xC4
    ::System::Single m_CachedShoulderLength; // 0xC8
    ::UnityEngine::Vector4 m_CachedColorSaturationGlobal; // 0xCC
    ::System::Boolean m_CachedDebugHDROutputIntermediate; // 0xDC
    ::System::Boolean m_CachedHDRActive; // 0xDD
    ::System::Boolean m_CachedDebugEnableGamutClipping; // 0xDE
    ::System::Boolean m_CachedForceDisableToneMapping; // 0xDF
    ::System::Boolean m_CachedTonemappingEnable; // 0xE0
    ::System::Boolean m_CachedColorGradingEnable; // 0xE1
    ::std::uint8_t _pad_0xE2[0x2];
    ::UnityEngine::Vector4 m_CachedColorContrastHighlight; // 0xE4
    ::System::Int32 m_OutputRT; // 0xF4
    ::System::Single m_CachedColorCorrectionHighlightMin; // 0xF8
    ::UnityEngine::Vector4 m_CachedColorSaturationHighlight; // 0xFC
    ::System::Single m_CachedLevelHighTone; // 0x10C
    ::System::Single m_CachedExpandGamut; // 0x110
    ::UnityEngine::Color m_CachedLevelColor; // 0x114
    ::UnityEngine::Vector4 m_CachedColorContrastMidtone; // 0x124
    ::UnityEngine::Vector4 m_LutParam; // 0x134
    ::System::Single m_CachedHDRHeadroom; // 0x144
    ::System::Single m_CachedShoulderAngle; // 0x148
    ::UnityEngine::Vector4 m_CachedColorSaturationMidtone; // 0x14C
    ::UnityEngine::Vector4 m_CachedColorGainMidtone; // 0x15C
    ::UnityEngine::Vector4 m_CachedColorGainHighlight; // 0x16C
    ::System::Int32 m_GenerateFrameCount; // 0x17C
    ::System::Single m_CachedToeStrength; // 0x180
    ::System::Single m_CachedLevelShadowTone; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::RPG::CustomRP::RPGBloomRenderer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC5B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::MaterialLibrary* a1, ::RPG::CustomRP::RPGBloomRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::MaterialLibrary*, ::RPG::CustomRP::RPGBloomRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC5B780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC5B790u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_SetupFinalOutput = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupFinalOutput { static constexpr ::std::uintptr_t rva = 0x1EC5B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFinalOutput"; using Fn = Fn_SetupFinalOutput; };
    ::System::Void SetupFinalOutput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFINALOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFINALOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1EC5B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DumpTonemappingData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DumpTonemappingData { static constexpr ::std::uintptr_t rva = 0x1EC5B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpTonemappingData"; using Fn = Fn_DumpTonemappingData; };
    ::System::Void DumpTonemappingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_DUMPTONEMAPPINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_DUMPTONEMAPPINGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAdditionalColorGradingEnabled = ::System::Boolean (*)(void*, ::RPG::CustomRP::RPGAdditionalColorGrading*, const ::MethodInfo*);
    struct Hook_IsAdditionalColorGradingEnabled { static constexpr ::std::uintptr_t rva = 0x1EC5BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdditionalColorGradingEnabled"; using Fn = Fn_IsAdditionalColorGradingEnabled; };
    ::System::Boolean IsAdditionalColorGradingEnabled(::RPG::CustomRP::RPGAdditionalColorGrading* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_ISADDITIONALCOLORGRADINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::RPGAdditionalColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_ISADDITIONALCOLORGRADINGENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRarelyUsedEffectsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRarelyUsedEffectsEnabled { static constexpr ::std::uintptr_t rva = 0x1EC5BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRarelyUsedEffectsEnabled"; using Fn = Fn_IsRarelyUsedEffectsEnabled; };
    ::System::Boolean IsRarelyUsedEffectsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_ISRARELYUSEDEFFECTSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_ISRARELYUSEDEFFECTSENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupAdditionalColorGrading = ::System::Void (*)(void*, ::RPG::CustomRP::RPGAdditionalColorGrading*, const ::MethodInfo*);
    struct Hook_m_SetupAdditionalColorGrading { static constexpr ::std::uintptr_t rva = 0x1EC5BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAdditionalColorGrading"; using Fn = Fn_m_SetupAdditionalColorGrading; };
    ::System::Void m_SetupAdditionalColorGrading(::RPG::CustomRP::RPGAdditionalColorGrading* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPADDITIONALCOLORGRADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGAdditionalColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPADDITIONALCOLORGRADING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC5C940u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupChromaticAberration = ::System::Void (*)(void*, ::RPG::CustomRP::RPGChromaticAberration*, const ::MethodInfo*);
    struct Hook_m_SetupChromaticAberration { static constexpr ::std::uintptr_t rva = 0x1EC603F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupChromaticAberration"; using Fn = Fn_m_SetupChromaticAberration; };
    ::System::Void m_SetupChromaticAberration(::RPG::CustomRP::RPGChromaticAberration* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCHROMATICABERRATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGChromaticAberration*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCHROMATICABERRATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupVignette = ::System::Void (*)(void*, ::RPG::CustomRP::RPGVignette*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupVignette { static constexpr ::std::uintptr_t rva = 0x1EC60540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupVignette"; using Fn = Fn_m_SetupVignette; };
    ::System::Void m_SetupVignette(::RPG::CustomRP::RPGVignette* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPVIGNETTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGVignette*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPVIGNETTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupSpeedLine = ::System::Void (*)(void*, ::RPG::CustomRP::RPGSpeedLine*, const ::MethodInfo*);
    struct Hook_m_SetupSpeedLine { static constexpr ::std::uintptr_t rva = 0x1EC606D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSpeedLine"; using Fn = Fn_m_SetupSpeedLine; };
    ::System::Void m_SetupSpeedLine(::RPG::CustomRP::RPGSpeedLine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPSPEEDLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGSpeedLine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPSPEEDLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsColorGradingBakeLUT = ::System::Boolean (*)(void*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*);
    struct Hook_m_IsColorGradingBakeLUT { static constexpr ::std::uintptr_t rva = 0x1EC5DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsColorGradingBakeLUT"; using Fn = Fn_m_IsColorGradingBakeLUT; };
    ::System::Boolean m_IsColorGradingBakeLUT(::RPG::CustomRP::RPGColorGrading* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_ISCOLORGRADINGBAKELUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_ISCOLORGRADINGBAKELUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLUTDirty = ::System::Boolean (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*);
    struct Hook_IsLUTDirty { static constexpr ::std::uintptr_t rva = 0x1EC623D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLUTDirty"; using Fn = Fn_IsLUTDirty; };
    ::System::Boolean IsLUTDirty(::RPG::CustomRP::RPGTonemapping* a1, ::RPG::CustomRP::RPGColorGrading* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_ISLUTDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_ISLUTDIRTY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheLUTParams = ::System::Void (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*);
    struct Hook_CacheLUTParams { static constexpr ::std::uintptr_t rva = 0x1EC62D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheLUTParams"; using Fn = Fn_CacheLUTParams; };
    ::System::Void CacheLUTParams(::RPG::CustomRP::RPGTonemapping* a1, ::RPG::CustomRP::RPGColorGrading* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_CACHELUTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_CACHELUTPARAMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateLutIfNeeded = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GenerateLutIfNeeded { static constexpr ::std::uintptr_t rva = 0x1EC601A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateLutIfNeeded"; using Fn = Fn_m_GenerateLutIfNeeded; };
    ::System::Void m_GenerateLutIfNeeded(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGTonemapping* a2, ::RPG::CustomRP::RPGColorGrading* a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUTIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUTIFNEEDED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_currentHDRHeadroom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentHDRHeadroom { static constexpr ::std::uintptr_t rva = 0x1EC62D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentHDRHeadroom"; using Fn = Fn_get_currentHDRHeadroom; };
    ::System::Single get_currentHDRHeadroom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_GET_CURRENTHDRHEADROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_GET_CURRENTHDRHEADROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateLut = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_GenerateLut { static constexpr ::std::uintptr_t rva = 0x1EC63720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateLut"; using Fn = Fn_m_GenerateLut; };
    ::System::Void m_GenerateLut(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGTonemapping* a2, ::RPG::CustomRP::RPGColorGrading* a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGTonemapping*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_GENERATELUT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetupTonemapping = ::System::Void (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_SetupTonemapping { static constexpr ::std::uintptr_t rva = 0x1EC63CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTonemapping"; using Fn = Fn_m_SetupTonemapping; };
    ::System::Void m_SetupTonemapping(::RPG::CustomRP::RPGTonemapping* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPTONEMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGTonemapping*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPTONEMAPPING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupColorGrading = ::System::Void (*)(void*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetupColorGrading { static constexpr ::std::uintptr_t rva = 0x1EC5DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupColorGrading"; using Fn = Fn_m_SetupColorGrading; };
    ::System::Void m_SetupColorGrading(::RPG::CustomRP::RPGColorGrading* a1, ::UnityEngine::Material* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCOLORGRADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGColorGrading*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPCOLORGRADING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupPolaroid = ::System::Void (*)(void*, ::RPG::CustomRP::RPGPolaroid*, const ::MethodInfo*);
    struct Hook_m_SetupPolaroid { static constexpr ::std::uintptr_t rva = 0x1EC5EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPolaroid"; using Fn = Fn_m_SetupPolaroid; };
    ::System::Void m_SetupPolaroid(::RPG::CustomRP::RPGPolaroid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPPOLAROID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGPolaroid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPPOLAROID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupBlink = ::System::Void (*)(void*, ::RPG::CustomRP::RPGBlink*, const ::MethodInfo*);
    struct Hook_m_SetupBlink { static constexpr ::std::uintptr_t rva = 0x1EC5F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBlink"; using Fn = Fn_m_SetupBlink; };
    ::System::Void m_SetupBlink(::RPG::CustomRP::RPGBlink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPBLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGBlink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPBLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupLensDistortion = ::System::Void (*)(void*, ::RPG::CustomRP::RPGLensDistortion*, const ::MethodInfo*);
    struct Hook_m_SetupLensDistortion { static constexpr ::std::uintptr_t rva = 0x1EC615C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupLensDistortion"; using Fn = Fn_m_SetupLensDistortion; };
    ::System::Void m_SetupLensDistortion(::RPG::CustomRP::RPGLensDistortion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPLENSDISTORTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::RPGLensDistortion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPLENSDISTORTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UberBlit = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UberBlit { static constexpr ::std::uintptr_t rva = 0x1EC61D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UberBlit"; using Fn = Fn_m_UberBlit; };
    ::System::Void m_UberBlit(::UnityEngine::Rendering::CommandBuffer* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_UBERBLIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_UBERBLIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetupFxaa = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGFXAA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupFxaa { static constexpr ::std::uintptr_t rva = 0x1EC621F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFxaa"; using Fn = Fn_m_SetupFxaa; };
    ::System::Void m_SetupFxaa(::UnityEngine::Rendering::CommandBuffer* a1, ::RPG::CustomRP::RPGFXAA* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFXAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::RPGFXAA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGFINALCOMPOSE_SETUPFXAA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGFinalCompose) == 0x188, "RPGFinalCompose size mismatch");
static_assert(offsetof(RPGFinalCompose, m_BloomRenderer) == 0x28, "RPGFinalCompose.m_BloomRenderer offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_InternalSpeedlineSeed) == 0x30, "RPGFinalCompose.m_InternalSpeedlineSeed offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_Uber) == 0x38, "RPGFinalCompose.m_Uber offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_Fxaa) == 0x40, "RPGFinalCompose.m_Fxaa offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_LutBake) == 0x48, "RPGFinalCompose.m_LutBake offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedLutRT) == 0x50, "RPGFinalCompose.m_CachedLutRT offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_HableCurve) == 0x58, "RPGFinalCompose.m_HableCurve offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_InternalSpectralLut) == 0x60, "RPGFinalCompose.m_InternalSpectralLut offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorGainShadow) == 0x68, "RPGFinalCompose.m_CachedColorGainShadow offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorSaturationShadow) == 0x78, "RPGFinalCompose.m_CachedColorSaturationShadow offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorCorrectionShadowMax) == 0x88, "RPGFinalCompose.m_CachedColorCorrectionShadowMax offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorGainGlobal) == 0x8C, "RPGFinalCompose.m_CachedColorGainGlobal offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorContrastShadow) == 0x9C, "RPGFinalCompose.m_CachedColorContrastShadow offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorContrastGlobal) == 0xAC, "RPGFinalCompose.m_CachedColorContrastGlobal offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedToeLength) == 0xBC, "RPGFinalCompose.m_CachedToeLength offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedGamma) == 0xC0, "RPGFinalCompose.m_CachedGamma offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedShoulderStrength) == 0xC4, "RPGFinalCompose.m_CachedShoulderStrength offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedShoulderLength) == 0xC8, "RPGFinalCompose.m_CachedShoulderLength offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorSaturationGlobal) == 0xCC, "RPGFinalCompose.m_CachedColorSaturationGlobal offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedDebugHDROutputIntermediate) == 0xDC, "RPGFinalCompose.m_CachedDebugHDROutputIntermediate offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedHDRActive) == 0xDD, "RPGFinalCompose.m_CachedHDRActive offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedDebugEnableGamutClipping) == 0xDE, "RPGFinalCompose.m_CachedDebugEnableGamutClipping offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedForceDisableToneMapping) == 0xDF, "RPGFinalCompose.m_CachedForceDisableToneMapping offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedTonemappingEnable) == 0xE0, "RPGFinalCompose.m_CachedTonemappingEnable offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorGradingEnable) == 0xE1, "RPGFinalCompose.m_CachedColorGradingEnable offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorContrastHighlight) == 0xE4, "RPGFinalCompose.m_CachedColorContrastHighlight offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_OutputRT) == 0xF4, "RPGFinalCompose.m_OutputRT offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorCorrectionHighlightMin) == 0xF8, "RPGFinalCompose.m_CachedColorCorrectionHighlightMin offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorSaturationHighlight) == 0xFC, "RPGFinalCompose.m_CachedColorSaturationHighlight offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedLevelHighTone) == 0x10C, "RPGFinalCompose.m_CachedLevelHighTone offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedExpandGamut) == 0x110, "RPGFinalCompose.m_CachedExpandGamut offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedLevelColor) == 0x114, "RPGFinalCompose.m_CachedLevelColor offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorContrastMidtone) == 0x124, "RPGFinalCompose.m_CachedColorContrastMidtone offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_LutParam) == 0x134, "RPGFinalCompose.m_LutParam offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedHDRHeadroom) == 0x144, "RPGFinalCompose.m_CachedHDRHeadroom offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedShoulderAngle) == 0x148, "RPGFinalCompose.m_CachedShoulderAngle offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorSaturationMidtone) == 0x14C, "RPGFinalCompose.m_CachedColorSaturationMidtone offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorGainMidtone) == 0x15C, "RPGFinalCompose.m_CachedColorGainMidtone offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedColorGainHighlight) == 0x16C, "RPGFinalCompose.m_CachedColorGainHighlight offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_GenerateFrameCount) == 0x17C, "RPGFinalCompose.m_GenerateFrameCount offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedToeStrength) == 0x180, "RPGFinalCompose.m_CachedToeStrength offset mismatch");
static_assert(offsetof(RPGFinalCompose, m_CachedLevelShadowTone) == 0x184, "RPGFinalCompose.m_CachedLevelShadowTone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
