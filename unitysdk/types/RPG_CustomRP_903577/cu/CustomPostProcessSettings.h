#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ga/GameCameraType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureDescriptor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E60)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_RESET_OFFSET UNITYSDK_OFFSET(0x1EC32040)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_SETUP_OFFSET UNITYSDK_OFFSET(0x1EC31E70)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39363u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fxaa = 0x10u;
    static constexpr ::std::size_t kField_taa = 0x18u;
    static constexpr ::std::size_t kField_lensDistortion = 0x20u;
    static constexpr ::std::size_t kField_ppPattern = 0x28u;
    static constexpr ::std::size_t kField_bloom = 0x30u;
    static constexpr ::std::size_t kField_chromaticAberration = 0x38u;
    static constexpr ::std::size_t kField_directionBlur = 0x40u;
    static constexpr ::std::size_t kField_vignette = 0x48u;
    static constexpr ::std::size_t kField_blink = 0x50u;
    static constexpr ::std::size_t kField_additionalColorGrading = 0x58u;
    static constexpr ::std::size_t kField_speedLine = 0x60u;
    static constexpr ::std::size_t kField_motionBlur = 0x68u;
    static constexpr ::std::size_t kField_polaroid = 0x70u;
    static constexpr ::std::size_t kField_ppLensGlitch = 0x78u;
    static constexpr ::std::size_t kField_radialBlur = 0x80u;
    static constexpr ::std::size_t kField_colorGrading = 0x88u;
    static constexpr ::std::size_t kField_gaussianBlur = 0x90u;
    static constexpr ::std::size_t kField_skillRadialBlur = 0x98u;
    static constexpr ::std::size_t kField_toneMapping = 0xA0u;
    static constexpr ::std::size_t kField_dof = 0xA8u;
    static constexpr ::std::size_t kField_ppLensGlitch2 = 0xB0u;
    static constexpr ::std::size_t kField_cameraPixelWidth = 0xB8u;
    static constexpr ::std::size_t kField_cameraType = 0xBCu;
    static constexpr ::std::size_t kField_sharedDesc = 0xC0u;
    static constexpr ::std::size_t kField_cameraForward = 0xF0u;
    static constexpr ::std::size_t kField_cameraFar = 0xFCu;
    static constexpr ::std::size_t kField_finalRenderToTexture = 0x100u;
    static constexpr ::std::size_t kField_targetTextureIsNull = 0x101u;
    static constexpr ::std::size_t kField_isPostProcessEnable = 0x102u;
    static constexpr ::std::size_t kField_cameraRenderScale = 0x104u;
    static constexpr ::std::size_t kField_cameraAspect = 0x108u;
    static constexpr ::std::size_t kField_cameraFov = 0x10Cu;
    static constexpr ::std::size_t kField_isTAAEnable = 0x110u;
    static constexpr ::std::size_t kField_isUI3DCameraEnable = 0x111u;
    static constexpr ::std::size_t kField_cameraNear = 0x114u;
    static constexpr ::std::size_t kField_cameraPixelHeight = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31E60u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC32040u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1EC31E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessSettings_TypeDefinitionIndex = 39363u;
#pragma pack(push, 1)
class CustomPostProcessSettings : public ::Il2CppObject {
public:
    ::RPG::CustomRP::RPGFXAA* fxaa; // 0x10
    ::RPG::CustomRP::RPGTemporalAntialiasing* taa; // 0x18
    ::RPG::CustomRP::RPGLensDistortion* lensDistortion; // 0x20
    ::RPG::CustomRP::RPGPPPattern* ppPattern; // 0x28
    ::RPG::CustomRP::RPGBloom* bloom; // 0x30
    ::RPG::CustomRP::RPGChromaticAberration* chromaticAberration; // 0x38
    ::RPG::CustomRP::RPGRadialBlur* directionBlur; // 0x40
    ::RPG::CustomRP::RPGVignette* vignette; // 0x48
    ::RPG::CustomRP::RPGBlink* blink; // 0x50
    ::RPG::CustomRP::RPGAdditionalColorGrading* additionalColorGrading; // 0x58
    ::RPG::CustomRP::RPGSpeedLine* speedLine; // 0x60
    ::RPG::CustomRP::RPGMotionBlur* motionBlur; // 0x68
    ::RPG::CustomRP::RPGPolaroid* polaroid; // 0x70
    ::RPG::CustomRP::RPGLensGlitch* ppLensGlitch; // 0x78
    ::RPG::CustomRP::RPGRadialBlur* radialBlur; // 0x80
    ::RPG::CustomRP::RPGColorGrading* colorGrading; // 0x88
    ::RPG::CustomRP::RPGGaussianBlur* gaussianBlur; // 0x90
    ::RPG::CustomRP::RPGSkillRadialBlur* skillRadialBlur; // 0x98
    ::RPG::CustomRP::RPGTonemapping* toneMapping; // 0xA0
    ::RPG::CustomRP::RPGDepthOfField* dof; // 0xA8
    ::RPG::CustomRP::RPGLensGlitch2* ppLensGlitch2; // 0xB0
    ::System::Int32 cameraPixelWidth; // 0xB8
    ::RPG::CustomRP::GameCameraType cameraType; // 0xBC
    ::UnityEngine::RenderTextureDescriptor sharedDesc; // 0xC0
    ::UnityEngine::Vector3 cameraForward; // 0xF0
    ::System::Single cameraFar; // 0xFC
    ::System::Boolean finalRenderToTexture; // 0x100
    ::System::Boolean targetTextureIsNull; // 0x101
    ::System::Boolean isPostProcessEnable; // 0x102
    ::std::uint8_t _pad_0x103[0x1];
    ::System::Single cameraRenderScale; // 0x104
    ::System::Single cameraAspect; // 0x108
    ::System::Single cameraFov; // 0x10C
    ::System::Boolean isTAAEnable; // 0x110
    ::System::Boolean isUI3DCameraEnable; // 0x111
    ::std::uint8_t _pad_0x112[0x2];
    ::System::Single cameraNear; // 0x114
    ::System::Int32 cameraPixelHeight; // 0x118
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC32040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1EC31E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Rendering::VolumeStack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::VolumeStack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSSETTINGS_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessSettings) == 0x120, "CustomPostProcessSettings size mismatch");
static_assert(offsetof(CustomPostProcessSettings, fxaa) == 0x10, "CustomPostProcessSettings.fxaa offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, taa) == 0x18, "CustomPostProcessSettings.taa offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, lensDistortion) == 0x20, "CustomPostProcessSettings.lensDistortion offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, ppPattern) == 0x28, "CustomPostProcessSettings.ppPattern offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, bloom) == 0x30, "CustomPostProcessSettings.bloom offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, chromaticAberration) == 0x38, "CustomPostProcessSettings.chromaticAberration offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, directionBlur) == 0x40, "CustomPostProcessSettings.directionBlur offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, vignette) == 0x48, "CustomPostProcessSettings.vignette offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, blink) == 0x50, "CustomPostProcessSettings.blink offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, additionalColorGrading) == 0x58, "CustomPostProcessSettings.additionalColorGrading offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, speedLine) == 0x60, "CustomPostProcessSettings.speedLine offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, motionBlur) == 0x68, "CustomPostProcessSettings.motionBlur offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, polaroid) == 0x70, "CustomPostProcessSettings.polaroid offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, ppLensGlitch) == 0x78, "CustomPostProcessSettings.ppLensGlitch offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, radialBlur) == 0x80, "CustomPostProcessSettings.radialBlur offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, colorGrading) == 0x88, "CustomPostProcessSettings.colorGrading offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, gaussianBlur) == 0x90, "CustomPostProcessSettings.gaussianBlur offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, skillRadialBlur) == 0x98, "CustomPostProcessSettings.skillRadialBlur offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, toneMapping) == 0xA0, "CustomPostProcessSettings.toneMapping offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, dof) == 0xA8, "CustomPostProcessSettings.dof offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, ppLensGlitch2) == 0xB0, "CustomPostProcessSettings.ppLensGlitch2 offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraPixelWidth) == 0xB8, "CustomPostProcessSettings.cameraPixelWidth offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraType) == 0xBC, "CustomPostProcessSettings.cameraType offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, sharedDesc) == 0xC0, "CustomPostProcessSettings.sharedDesc offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraForward) == 0xF0, "CustomPostProcessSettings.cameraForward offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraFar) == 0xFC, "CustomPostProcessSettings.cameraFar offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, finalRenderToTexture) == 0x100, "CustomPostProcessSettings.finalRenderToTexture offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, targetTextureIsNull) == 0x101, "CustomPostProcessSettings.targetTextureIsNull offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, isPostProcessEnable) == 0x102, "CustomPostProcessSettings.isPostProcessEnable offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraRenderScale) == 0x104, "CustomPostProcessSettings.cameraRenderScale offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraAspect) == 0x108, "CustomPostProcessSettings.cameraAspect offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraFov) == 0x10C, "CustomPostProcessSettings.cameraFov offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, isTAAEnable) == 0x110, "CustomPostProcessSettings.isTAAEnable offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, isUI3DCameraEnable) == 0x111, "CustomPostProcessSettings.isUI3DCameraEnable offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraNear) == 0x114, "CustomPostProcessSettings.cameraNear offset mismatch");
static_assert(offsetof(CustomPostProcessSettings, cameraPixelHeight) == 0x118, "CustomPostProcessSettings.cameraPixelHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
