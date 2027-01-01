#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC01CB0)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC06650)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC0EB90)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC0F640)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC06E10)
#define RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC0ED00)

namespace RPG::CustomRP {
namespace offsets {
struct CustomPostProcessPass2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39367u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinalCompose = 0x10u;
    static constexpr ::std::size_t kField_m_PassListC = 0x18u;
    static constexpr ::std::size_t kField_m_SkillRadialBlurRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_DOFRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_StackRef = 0x30u;
    static constexpr ::std::size_t kField_m_PassListA = 0x38u;
    static constexpr ::std::size_t kField_m_PPLensGlitchRenderer = 0x40u;
    static constexpr ::std::size_t kField_m_RadialBlurRenderer = 0x48u;
    static constexpr ::std::size_t kField_m_LensFlareRenderer = 0x50u;
    static constexpr ::std::size_t kField_m_PassListB = 0x58u;
    static constexpr ::std::size_t kField_m_UberProperty = 0x60u;
    static constexpr ::std::size_t kField_m_DownsampleRenderer = 0x68u;
    static constexpr ::std::size_t kField_m_MotionBlurRenderer = 0x70u;
    static constexpr ::std::size_t kField_m_BloomRenderer = 0x78u;
    static constexpr ::std::size_t kField_m_Settings = 0x80u;
    static constexpr ::std::size_t kField_m_PPPatternRender = 0x88u;
    static constexpr ::std::size_t kField_m_MaterialLib = 0x90u;
    static constexpr ::std::size_t kField_m_GaussianBlurRenderer = 0x98u;
    static constexpr ::std::size_t kField_m_PPLensGlitch2Renderer = 0xA0u;
    static constexpr ::std::size_t kField_m_SrcRT = 0xA8u;
    static constexpr ::std::size_t kField_m_OutputRTTmpA = 0xACu;
    static constexpr ::std::size_t kField_m_OutputRT = 0xB0u;
    static constexpr ::std::size_t kField_m_OutputRTTmpB = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC01CB0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EC06650u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC0EB90u;
    static constexpr ::std::uintptr_t kRva_FrameCleanup = 0x1EC0F640u;
    static constexpr ::std::uintptr_t kRva_OnChangeEnv = 0x1EC06E10u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC0ED00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomPostProcessPass2_TypeDefinitionIndex = 39367u;
#pragma pack(push, 1)
class CustomPostProcessPass2 : public ::Il2CppObject {
public:
    using Pass = ::RPG::CustomRP::CustomPostProcessPass2__Pass;
    ::RPG::CustomRP::RPGFinalCompose* m_FinalCompose; // 0x10
    ::Il2CppList<::RPG::CustomRP::CRPPostprocessSubPass2*>* m_PassListC; // 0x18
    ::RPG::CustomRP::RPGSkillRadialBlurRenderer* m_SkillRadialBlurRenderer; // 0x20
    ::RPG::CustomRP::RPGDepthOfFieldRenderer* m_DOFRenderer; // 0x28
    ::UnityEngine::Rendering::VolumeStack* m_StackRef; // 0x30
    ::Il2CppList<::RPG::CustomRP::CRPPostprocessSubPass2*>* m_PassListA; // 0x38
    ::RPG::CustomRP::RPGLensGlitchRenderer* m_PPLensGlitchRenderer; // 0x40
    ::RPG::CustomRP::RPGRadialBlurRenderer* m_RadialBlurRenderer; // 0x48
    ::RPG::CustomRP::RPGLensFlareRenderer* m_LensFlareRenderer; // 0x50
    ::Il2CppList<::RPG::CustomRP::CRPPostprocessSubPass2*>* m_PassListB; // 0x58
    ::UnityEngine::MaterialPropertyBlock* m_UberProperty; // 0x60
    ::RPG::CustomRP::RPGPPDownsampleRenderer* m_DownsampleRenderer; // 0x68
    ::RPG::CustomRP::MotionBlurRenderer* m_MotionBlurRenderer; // 0x70
    ::RPG::CustomRP::RPGBloomRenderer* m_BloomRenderer; // 0x78
    ::RPG::CustomRP::CustomPostProcessSettings* m_Settings; // 0x80
    ::RPG::CustomRP::RPGPPPatternRenderer* m_PPPatternRender; // 0x88
    ::RPG::CustomRP::MaterialLibrary* m_MaterialLib; // 0x90
    ::RPG::CustomRP::RPGGaussianBlurRenderer* m_GaussianBlurRenderer; // 0x98
    ::RPG::CustomRP::RPGLensGlitch2Renderer* m_PPLensGlitch2Renderer; // 0xA0
    ::System::Int32 m_SrcRT; // 0xA8
    ::System::Int32 m_OutputRTTmpA; // 0xAC
    ::System::Int32 m_OutputRT; // 0xB0
    ::System::Int32 m_OutputRTTmpB; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC01CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::CustomRP::CRPRendererData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CRPRendererData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EC06650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC0EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FrameCleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_FrameCleanup { static constexpr ::std::uintptr_t rva = 0x1EC0F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FrameCleanup"; using Fn = Fn_FrameCleanup; };
    ::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_FRAMECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_FRAMECLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangeEnv = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnChangeEnv { static constexpr ::std::uintptr_t rva = 0x1EC06E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeEnv"; using Fn = Fn_OnChangeEnv; };
    ::System::Void OnChangeEnv(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_ONCHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_ONCHANGEENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC0ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMPOSTPROCESSPASS2_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomPostProcessPass2) == 0xB8, "CustomPostProcessPass2 size mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_FinalCompose) == 0x10, "CustomPostProcessPass2.m_FinalCompose offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PassListC) == 0x18, "CustomPostProcessPass2.m_PassListC offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_SkillRadialBlurRenderer) == 0x20, "CustomPostProcessPass2.m_SkillRadialBlurRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_DOFRenderer) == 0x28, "CustomPostProcessPass2.m_DOFRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_StackRef) == 0x30, "CustomPostProcessPass2.m_StackRef offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PassListA) == 0x38, "CustomPostProcessPass2.m_PassListA offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PPLensGlitchRenderer) == 0x40, "CustomPostProcessPass2.m_PPLensGlitchRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_RadialBlurRenderer) == 0x48, "CustomPostProcessPass2.m_RadialBlurRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_LensFlareRenderer) == 0x50, "CustomPostProcessPass2.m_LensFlareRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PassListB) == 0x58, "CustomPostProcessPass2.m_PassListB offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_UberProperty) == 0x60, "CustomPostProcessPass2.m_UberProperty offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_DownsampleRenderer) == 0x68, "CustomPostProcessPass2.m_DownsampleRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_MotionBlurRenderer) == 0x70, "CustomPostProcessPass2.m_MotionBlurRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_BloomRenderer) == 0x78, "CustomPostProcessPass2.m_BloomRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_Settings) == 0x80, "CustomPostProcessPass2.m_Settings offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PPPatternRender) == 0x88, "CustomPostProcessPass2.m_PPPatternRender offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_MaterialLib) == 0x90, "CustomPostProcessPass2.m_MaterialLib offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_GaussianBlurRenderer) == 0x98, "CustomPostProcessPass2.m_GaussianBlurRenderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_PPLensGlitch2Renderer) == 0xA0, "CustomPostProcessPass2.m_PPLensGlitch2Renderer offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_SrcRT) == 0xA8, "CustomPostProcessPass2.m_SrcRT offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_OutputRTTmpA) == 0xAC, "CustomPostProcessPass2.m_OutputRTTmpA offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_OutputRT) == 0xB0, "CustomPostProcessPass2.m_OutputRT offset mismatch");
static_assert(offsetof(CustomPostProcessPass2, m_OutputRTTmpB) == 0xB4, "CustomPostProcessPass2.m_OutputRTTmpB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
