#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ca/CapturePostProcessPass__EPostProcess.h"

#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC02800)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EC06710)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET UNITYSDK_OFFSET(0x1EC1C050)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GETFILTERRT_OFFSET UNITYSDK_OFFSET(0x1EC1C3F0)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ENDFILTER_OFFSET UNITYSDK_OFFSET(0x1EC1C460)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RELEASEFILTERRT_OFFSET UNITYSDK_OFFSET(0x1EC1C4A0)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ISFILTERING_OFFSET UNITYSDK_OFFSET(0x1EC1C5B0)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC0F750)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_INNEREXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC0F760)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFILTERENABLE_OFFSET UNITYSDK_OFFSET(0x1EC1D750)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_WATERMARKENABLE_OFFSET UNITYSDK_OFFSET(0x1EC1D770)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET_2 UNITYSDK_OFFSET(0x1EC1C080)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLPC_OFFSET UNITYSDK_OFFSET(0x1EC1C5E0)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLMOBILE_OFFSET UNITYSDK_OFFSET(0x1EC1D040)
#define RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFEATUREENABLE_OFFSET UNITYSDK_OFFSET(0x1EC1C5D0)

namespace RPG::CustomRP {
namespace offsets {
struct CapturePostProcessPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39351u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SrcTex = 0x10u;
    static constexpr ::std::size_t kField_m_PPMat = 0x18u;
    static constexpr ::std::size_t kField_m_Keywords = 0x20u;
    static constexpr ::std::size_t kField_m_RTHandles = 0x28u;
    static constexpr ::std::size_t kField_m_RTBlur2 = 0x30u;
    static constexpr ::std::size_t kField_m_RTBlur3 = 0x34u;
    static constexpr ::std::size_t kField_m_TempRT1 = 0x38u;
    static constexpr ::std::size_t kField_m_RTBlur4 = 0x3Cu;
    static constexpr ::std::size_t kField_m_TempRT2 = 0x40u;
    static constexpr ::std::size_t kField_m_PPFeature = 0x44u;
    static constexpr ::std::size_t kField_m_RTBlur1 = 0x48u;
    static constexpr ::std::size_t kField_m_BoxBlurParams = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x6E1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC02800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EC06710u;
    static constexpr ::std::uintptr_t kRva_StartFilter = 0x1EC1C050u;
    static constexpr ::std::uintptr_t kRva_GetFilterRT = 0x1EC1C3F0u;
    static constexpr ::std::uintptr_t kRva_EndFilter = 0x1EC1C460u;
    static constexpr ::std::uintptr_t kRva_ReleaseFilterRT = 0x1EC1C4A0u;
    static constexpr ::std::uintptr_t kRva_IsFiltering = 0x1EC1C5B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC0F750u;
    static constexpr ::std::uintptr_t kRva_InnerExecute = 0x1EC0F760u;
    static constexpr ::std::uintptr_t kRva_get_CaptureFilterEnable = 0x1EC1D750u;
    static constexpr ::std::uintptr_t kRva_get_WaterMarkEnable = 0x1EC1D770u;
    static constexpr ::std::uintptr_t kRva_m_StartFilter = 0x1EC1C080u;
    static constexpr ::std::uintptr_t kRva_m_BlurFullPC = 0x1EC1C5E0u;
    static constexpr ::std::uintptr_t kRva_m_BlurFullMobile = 0x1EC1D040u;
    static constexpr ::std::uintptr_t kRva_get_u_CaptureFeatureEnable = 0x1EC1C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapturePostProcessPass_TypeDefinitionIndex = 39351u;
#pragma pack(push, 1)
class CapturePostProcessPass : public ::Il2CppObject {
public:
    using EPostProcess = ::RPG::CustomRP::CapturePostProcessPass__EPostProcess;
    using RTHandle = ::RPG::CustomRP::CapturePostProcessPass__RTHandle;
    ::UnityEngine::RenderTexture* m_SrcTex; // 0x10
    ::UnityEngine::Material* m_PPMat; // 0x18
    ::Il2CppArray<::System::String*>* m_Keywords; // 0x20
    ::Il2CppList<::RPG::CustomRP::CapturePostProcessPass__RTHandle*>* m_RTHandles; // 0x28
    ::System::Int32 m_RTBlur2; // 0x30
    ::System::Int32 m_RTBlur3; // 0x34
    ::System::Int32 m_TempRT1; // 0x38
    ::System::Int32 m_RTBlur4; // 0x3C
    ::System::Int32 m_TempRT2; // 0x40
    ::RPG::CustomRP::CapturePostProcessPass__EPostProcess m_PPFeature; // 0x44
    ::System::Int32 m_RTBlur1; // 0x48
    ::System::Int32 m_BoxBlurParams; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::CapturePostProcessPass** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CapturePostProcessPass**>(::Il2CppClass::GetStaticFieldFromIndex(CapturePostProcessPass_TypeDefinitionIndex, 0x6E1C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC02800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EC06710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFilter = ::System::Void (*)(::UnityEngine::RenderTexture*, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_StartFilter { static constexpr ::std::uintptr_t rva = 0x1EC1C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFilter"; using Fn = Fn_StartFilter; };
    static ::System::Void StartFilter(::UnityEngine::RenderTexture* a1, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RenderTexture*, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFilterRT = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_GetFilterRT { static constexpr ::std::uintptr_t rva = 0x1EC1C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFilterRT"; using Fn = Fn_GetFilterRT; };
    static ::UnityEngine::RenderTexture* GetFilterRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GETFILTERRT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GETFILTERRT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EndFilter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndFilter { static constexpr ::std::uintptr_t rva = 0x1EC1C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndFilter"; using Fn = Fn_EndFilter; };
    static ::System::Void EndFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ENDFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ENDFILTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseFilterRT = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseFilterRT { static constexpr ::std::uintptr_t rva = 0x1EC1C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseFilterRT"; using Fn = Fn_ReleaseFilterRT; };
    static ::System::Void ReleaseFilterRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RELEASEFILTERRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_RELEASEFILTERRT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsFiltering = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFiltering { static constexpr ::std::uintptr_t rva = 0x1EC1C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFiltering"; using Fn = Fn_IsFiltering; };
    static ::System::Boolean IsFiltering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ISFILTERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_ISFILTERING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC0F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_UPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerExecute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InnerExecute { static constexpr ::std::uintptr_t rva = 0x1EC0F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerExecute"; using Fn = Fn_InnerExecute; };
    ::System::Void InnerExecute(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_INNEREXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_INNEREXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CaptureFilterEnable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CaptureFilterEnable { static constexpr ::std::uintptr_t rva = 0x1EC1D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptureFilterEnable"; using Fn = Fn_get_CaptureFilterEnable; };
    static ::System::Boolean get_CaptureFilterEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFILTERENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFILTERENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WaterMarkEnable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_WaterMarkEnable { static constexpr ::std::uintptr_t rva = 0x1EC1D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaterMarkEnable"; using Fn = Fn_get_WaterMarkEnable; };
    static ::System::Boolean get_WaterMarkEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_WATERMARKENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_WATERMARKENABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_StartFilter = ::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_StartFilter { static constexpr ::std::uintptr_t rva = 0x1EC1C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFilter"; using Fn = Fn_m_StartFilter; };
    ::System::Void m_StartFilter(::UnityEngine::RenderTexture* a1, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RenderTexture*, ::RPG::CustomRP::CapturePostProcessPass__EPostProcess, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_STARTFILTER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_BlurFullPC = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_m_BlurFullPC { static constexpr ::std::uintptr_t rva = 0x1EC1C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlurFullPC"; using Fn = Fn_m_BlurFullPC; };
    ::System::Void m_BlurFullPC(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BlurFullMobile = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_m_BlurFullMobile { static constexpr ::std::uintptr_t rva = 0x1EC1D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BlurFullMobile"; using Fn = Fn_m_BlurFullMobile; };
    ::System::Void m_BlurFullMobile(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLMOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_BLURFULLMOBILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CaptureFeatureEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CaptureFeatureEnable { static constexpr ::std::uintptr_t rva = 0x1EC1C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CaptureFeatureEnable"; using Fn = Fn_get_u_CaptureFeatureEnable; };
    ::System::Boolean get_u_CaptureFeatureEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFEATUREENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREPOSTPROCESSPASS_GET_CAPTUREFEATUREENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapturePostProcessPass) == 0x50, "CapturePostProcessPass size mismatch");
static_assert(offsetof(CapturePostProcessPass, m_SrcTex) == 0x10, "CapturePostProcessPass.m_SrcTex offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_PPMat) == 0x18, "CapturePostProcessPass.m_PPMat offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_Keywords) == 0x20, "CapturePostProcessPass.m_Keywords offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_RTHandles) == 0x28, "CapturePostProcessPass.m_RTHandles offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_RTBlur2) == 0x30, "CapturePostProcessPass.m_RTBlur2 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_RTBlur3) == 0x34, "CapturePostProcessPass.m_RTBlur3 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_TempRT1) == 0x38, "CapturePostProcessPass.m_TempRT1 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_RTBlur4) == 0x3C, "CapturePostProcessPass.m_RTBlur4 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_TempRT2) == 0x40, "CapturePostProcessPass.m_TempRT2 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_PPFeature) == 0x44, "CapturePostProcessPass.m_PPFeature offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_RTBlur1) == 0x48, "CapturePostProcessPass.m_RTBlur1 offset mismatch");
static_assert(offsetof(CapturePostProcessPass, m_BoxBlurParams) == 0x4C, "CapturePostProcessPass.m_BoxBlurParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
