#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__Parameters.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__ViewResources.h"

#define RPG_CUSTOMRP_DLSSPASS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC33BE0)
#define RPG_CUSTOMRP_DLSSPASS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC35C40)
#define RPG_CUSTOMRP_DLSSPASS_SETUPFEATURE_OFFSET UNITYSDK_OFFSET(0x1EC33360)
#define RPG_CUSTOMRP_DLSSPASS_WARMUP_OFFSET UNITYSDK_OFFSET(0x1EC33930)
#define RPG_CUSTOMRP_DLSSPASS_GETBASERENDERSCALE_OFFSET UNITYSDK_OFFSET(0x1EC33AA0)
#define RPG_CUSTOMRP_DLSSPASS_GETRENDERSCALEFROMBASE_OFFSET UNITYSDK_OFFSET(0x1EC33AF0)
#define RPG_CUSTOMRP_DLSSPASS_CREATE_OFFSET UNITYSDK_OFFSET(0x1EC33B40)
#define RPG_CUSTOMRP_DLSSPASS_BEGINFRAME_OFFSET UNITYSDK_OFFSET(0x1EC33D10)
#define RPG_CUSTOMRP_DLSSPASS_SETUPDRSSCALING_OFFSET UNITYSDK_OFFSET(0x1EC34080)
#define RPG_CUSTOMRP_DLSSPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x1EC34450)
#define RPG_CUSTOMRP_DLSSPASS_CRPEXECUTE_OFFSET UNITYSDK_OFFSET(0x1EC34820)
#define RPG_CUSTOMRP_DLSSPASS_CRPRENDER_OFFSET UNITYSDK_OFFSET(0x1EC34CD0)
#define RPG_CUSTOMRP_DLSSPASS_SETCAMERASTATEINVALID_OFFSET UNITYSDK_OFFSET(0x1EC35090)
#define RPG_CUSTOMRP_DLSSPASS_GET_VERSIONINDEX_OFFSET UNITYSDK_OFFSET(0x1EC35120)
#define RPG_CUSTOMRP_DLSSPASS_SET_VERSIONINDEX_OFFSET UNITYSDK_OFFSET(0x1EC35130)
#define RPG_CUSTOMRP_DLSSPASS_ISOPTIMALSETTINGSVALID_OFFSET UNITYSDK_OFFSET(0x1EC35140)
#define RPG_CUSTOMRP_DLSSPASS_HASCAMERASTATEEXPIRED_OFFSET UNITYSDK_OFFSET(0x1EC35180)
#define RPG_CUSTOMRP_DLSSPASS_PROCESSINVALIDCAMERAS_OFFSET UNITYSDK_OFFSET(0x1EC351D0)
#define RPG_CUSTOMRP_DLSSPASS_CLEANUPCAMERASTATES_OFFSET UNITYSDK_OFFSET(0x1EC35520)
#define RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIASETUPDRSSCALING_OFFSET UNITYSDK_OFFSET(0x1EC34090)
#define RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIABEGINFRAME_OFFSET UNITYSDK_OFFSET(0x1EC33D20)
#define RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIARENDER_OFFSET UNITYSDK_OFFSET(0x1EC34480)
#define RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL1_OFFSET UNITYSDK_OFFSET(0x1EC334C0)
#define RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL2_OFFSET UNITYSDK_OFFSET(0x1EC336C0)
#define RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL3_OFFSET UNITYSDK_OFFSET(0x1EC33770)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39141u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraStates = 0x10u;
    static constexpr ::std::size_t kField_m_Device = 0x18u;
    static constexpr ::std::size_t kField_m_CommandBuffer = 0x20u;
    static constexpr ::std::size_t kField_m_InvalidCameraKeys = 0x28u;
    static constexpr ::std::size_t kField_m_VersionIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FrameId = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_SetupFeatureTask = 0x13E0u;
    static constexpr ::std::uint32_t kStatic_sMaximumFrameExpiration = 0x750u;
    static constexpr ::std::uint32_t kStatic_s_ExpectedDeviceVersion = 0x758u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC33BE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC35C40u;
    static constexpr ::std::uintptr_t kRva_SetupFeature = 0x1EC33360u;
    static constexpr ::std::uintptr_t kRva_Warmup = 0x1EC33930u;
    static constexpr ::std::uintptr_t kRva_GetBaseRenderScale = 0x1EC33AA0u;
    static constexpr ::std::uintptr_t kRva_GetRenderScaleFromBase = 0x1EC33AF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1EC33B40u;
    static constexpr ::std::uintptr_t kRva_BeginFrame = 0x1EC33D10u;
    static constexpr ::std::uintptr_t kRva_SetupDRSScaling = 0x1EC34080u;
    static constexpr ::std::uintptr_t kRva_Render = 0x1EC34450u;
    static constexpr ::std::uintptr_t kRva_CRPExecute = 0x1EC34820u;
    static constexpr ::std::uintptr_t kRva_CRPRender = 0x1EC34CD0u;
    static constexpr ::std::uintptr_t kRva_SetCameraStateInvalid = 0x1EC35090u;
    static constexpr ::std::uintptr_t kRva_get_VersionIndex = 0x1EC35120u;
    static constexpr ::std::uintptr_t kRva_set_VersionIndex = 0x1EC35130u;
    static constexpr ::std::uintptr_t kRva_IsOptimalSettingsValid = 0x1EC35140u;
    static constexpr ::std::uintptr_t kRva_HasCameraStateExpired = 0x1EC35180u;
    static constexpr ::std::uintptr_t kRva_ProcessInvalidCameras = 0x1EC351D0u;
    static constexpr ::std::uintptr_t kRva_CleanupCameraStates = 0x1EC35520u;
    static constexpr ::std::uintptr_t kRva_InternalNVIDIASetupDRSScaling = 0x1EC34090u;
    static constexpr ::std::uintptr_t kRva_InternalNVIDIABeginFrame = 0x1EC33D20u;
    static constexpr ::std::uintptr_t kRva_InternalNVIDIARender = 0x1EC34480u;
    static constexpr ::std::uintptr_t kRva_SetupFeatureImpl1 = 0x1EC334C0u;
    static constexpr ::std::uintptr_t kRva_SetupFeatureImpl2 = 0x1EC336C0u;
    static constexpr ::std::uintptr_t kRva_SetupFeatureImpl3 = 0x1EC33770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass_TypeDefinitionIndex = 39141u;
#pragma pack(push, 1)
class DLSSPass : public ::Il2CppObject {
public:
    using CameraParameters = ::RPG::CustomRP::DLSSPass__CameraParameters;
    using Parameters = ::RPG::CustomRP::DLSSPass__Parameters;
    using ViewResources = ::RPG::CustomRP::DLSSPass__ViewResources;
    using Resolution = ::RPG::CustomRP::DLSSPass__Resolution;
    using DlssViewData = ::RPG::CustomRP::DLSSPass__DlssViewData;
    using OptimalSettingsRequest = ::RPG::CustomRP::DLSSPass__OptimalSettingsRequest;
    using ViewState = ::RPG::CustomRP::DLSSPass__ViewState;
    using CameraState = ::RPG::CustomRP::DLSSPass__CameraState;
    using u_u_c = ::RPG::CustomRP::DLSSPass__u_u_c;
    using m_Warmup_d_u_4 = ::RPG::CustomRP::DLSSPass__m_Warmup_d_u_4;
    ::Il2CppDictionary<::System::Int32, ::RPG::CustomRP::DLSSPass__CameraState*>* m_CameraStates; // 0x10
    ::UnityEngine::NVIDIA::GraphicsDevice* m_Device; // 0x18
    ::UnityEngine::Rendering::CommandBuffer* m_CommandBuffer; // 0x20
    ::Il2CppList<::System::Int32>* m_InvalidCameraKeys; // 0x28
    ::System::Int32 m_VersionIndex_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::UInt64 m_FrameId; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::Tasks::Task** StaticGet_s_SetupFeatureTask() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::Task**>(::Il2CppClass::GetStaticFieldFromIndex(DLSSPass_TypeDefinitionIndex, 0x13E0u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_sMaximumFrameExpiration() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(DLSSPass_TypeDefinitionIndex, 0x750u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_s_ExpectedDeviceVersion() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DLSSPass_TypeDefinitionIndex, 0x758u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC33BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::NVIDIA::GraphicsDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC35C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupFeature = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupFeature { static constexpr ::std::uintptr_t rva = 0x1EC33360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFeature"; using Fn = Fn_SetupFeature; };
    static ::System::Boolean SetupFeature(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETUPFEATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETUPFEATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Warmup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Warmup { static constexpr ::std::uintptr_t rva = 0x1EC33930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Warmup"; using Fn = Fn_Warmup; };
    static ::System::Void Warmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_WARMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_WARMUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetBaseRenderScale = ::System::Single (*)(::System::Single, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_GetBaseRenderScale { static constexpr ::std::uintptr_t rva = 0x1EC33AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseRenderScale"; using Fn = Fn_GetBaseRenderScale; };
    static ::System::Single GetBaseRenderScale(::System::Single a1, ::RPG::CustomRP::Quality a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_GETBASERENDERSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_GETBASERENDERSCALE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRenderScaleFromBase = ::System::Single (*)(::System::Single, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_GetRenderScaleFromBase { static constexpr ::std::uintptr_t rva = 0x1EC33AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderScaleFromBase"; using Fn = Fn_GetRenderScaleFromBase; };
    static ::System::Single GetRenderScaleFromBase(::System::Single a1, ::RPG::CustomRP::Quality a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_GETRENDERSCALEFROMBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_GETRENDERSCALEFROMBASE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::CustomRP::DLSSPass* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1EC33B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::CustomRP::DLSSPass* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::DLSSPass* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BeginFrame = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginFrame { static constexpr ::std::uintptr_t rva = 0x1EC33D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginFrame"; using Fn = Fn_BeginFrame; };
    ::System::Void BeginFrame(::UnityEngine::Camera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_BEGINFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_BEGINFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupDRSScaling = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetupDRSScaling { static constexpr ::std::uintptr_t rva = 0x1EC34080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDRSScaling"; using Fn = Fn_SetupDRSScaling; };
    ::System::Void SetupDRSScaling(::System::Boolean a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETUPDRSSCALING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETUPDRSSCALING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Render = ::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters, ::RPG::CustomRP::DLSSPass__ViewResources, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Render { static constexpr ::std::uintptr_t rva = 0x1EC34450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Render"; using Fn = Fn_Render; };
    ::System::Void Render(::RPG::CustomRP::DLSSPass__Parameters a1, ::RPG::CustomRP::DLSSPass__ViewResources a2, ::UnityEngine::Rendering::CommandBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_RENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters, ::RPG::CustomRP::DLSSPass__ViewResources, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_RENDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CRPExecute = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*);
    struct Hook_CRPExecute { static constexpr ::std::uintptr_t rva = 0x1EC34820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRPExecute"; using Fn = Fn_CRPExecute; };
    ::System::Void CRPExecute(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::UnityEngine::Camera* a5, ::UnityEngine::Rendering::CommandBuffer* a6, ::UnityEngine::Rendering::DLSSData* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CRPEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CRPEXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CRPRender = ::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*);
    struct Hook_CRPRender { static constexpr ::std::uintptr_t rva = 0x1EC34CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRPRender"; using Fn = Fn_CRPRender; };
    ::System::Void CRPRender(::RPG::CustomRP::DLSSPass__Parameters a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::UnityEngine::Rendering::CommandBuffer* a6, ::UnityEngine::Rendering::DLSSData* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CRPRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CRPRENDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetCameraStateInvalid = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetCameraStateInvalid { static constexpr ::std::uintptr_t rva = 0x1EC35090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraStateInvalid"; using Fn = Fn_SetCameraStateInvalid; };
    ::System::Void SetCameraStateInvalid(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETCAMERASTATEINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETCAMERASTATEINVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VersionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VersionIndex { static constexpr ::std::uintptr_t rva = 0x1EC35120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VersionIndex"; using Fn = Fn_get_VersionIndex; };
    ::System::Int32 get_VersionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_GET_VERSIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_GET_VERSIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VersionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_VersionIndex { static constexpr ::std::uintptr_t rva = 0x1EC35130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VersionIndex"; using Fn = Fn_set_VersionIndex; };
    ::System::Void set_VersionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SET_VERSIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SET_VERSIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOptimalSettingsValid = ::System::Boolean (*)(::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*);
    struct Hook_IsOptimalSettingsValid { static constexpr ::std::uintptr_t rva = 0x1EC35140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOptimalSettingsValid"; using Fn = Fn_IsOptimalSettingsValid; };
    static ::System::Boolean IsOptimalSettingsValid(::UnityEngine::NVIDIA::OptimalDLSSSettingsData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_ISOPTIMALSETTINGSVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_ISOPTIMALSETTINGSVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasCameraStateExpired = ::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__CameraState*, const ::MethodInfo*);
    struct Hook_HasCameraStateExpired { static constexpr ::std::uintptr_t rva = 0x1EC35180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCameraStateExpired"; using Fn = Fn_HasCameraStateExpired; };
    ::System::Boolean HasCameraStateExpired(::RPG::CustomRP::DLSSPass__CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_HASCAMERASTATEEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_HASCAMERASTATEEXPIRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessInvalidCameras = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessInvalidCameras { static constexpr ::std::uintptr_t rva = 0x1EC351D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessInvalidCameras"; using Fn = Fn_ProcessInvalidCameras; };
    ::System::Void ProcessInvalidCameras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_PROCESSINVALIDCAMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_PROCESSINVALIDCAMERAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CleanupCameraStates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanupCameraStates { static constexpr ::std::uintptr_t rva = 0x1EC35520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupCameraStates"; using Fn = Fn_CleanupCameraStates; };
    ::System::Void CleanupCameraStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CLEANUPCAMERASTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CLEANUPCAMERASTATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalNVIDIASetupDRSScaling = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_InternalNVIDIASetupDRSScaling { static constexpr ::std::uintptr_t rva = 0x1EC34090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalNVIDIASetupDRSScaling"; using Fn = Fn_InternalNVIDIASetupDRSScaling; };
    ::System::Void InternalNVIDIASetupDRSScaling(::System::Boolean a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIASETUPDRSSCALING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIASETUPDRSSCALING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalNVIDIABeginFrame = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalNVIDIABeginFrame { static constexpr ::std::uintptr_t rva = 0x1EC33D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalNVIDIABeginFrame"; using Fn = Fn_InternalNVIDIABeginFrame; };
    ::System::Void InternalNVIDIABeginFrame(::UnityEngine::Camera* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIABEGINFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIABEGINFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalNVIDIARender = ::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters*, ::RPG::CustomRP::DLSSPass__ViewResources, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_InternalNVIDIARender { static constexpr ::std::uintptr_t rva = 0x1EC34480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalNVIDIARender"; using Fn = Fn_InternalNVIDIARender; };
    ::System::Void InternalNVIDIARender(::RPG::CustomRP::DLSSPass__Parameters* a1, ::RPG::CustomRP::DLSSPass__ViewResources a2, ::UnityEngine::Rendering::CommandBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIARENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__Parameters*, ::RPG::CustomRP::DLSSPass__ViewResources, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_INTERNALNVIDIARENDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetupFeatureImpl1 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SetupFeatureImpl1 { static constexpr ::std::uintptr_t rva = 0x1EC334C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFeatureImpl1"; using Fn = Fn_SetupFeatureImpl1; };
    static ::System::Boolean SetupFeatureImpl1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetupFeatureImpl2 = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupFeatureImpl2 { static constexpr ::std::uintptr_t rva = 0x1EC336C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFeatureImpl2"; using Fn = Fn_SetupFeatureImpl2; };
    static ::System::Void SetupFeatureImpl2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL2_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetupFeatureImpl3 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SetupFeatureImpl3 { static constexpr ::std::uintptr_t rva = 0x1EC33770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFeatureImpl3"; using Fn = Fn_SetupFeatureImpl3; };
    static ::System::Boolean SetupFeatureImpl3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_SETUPFEATUREIMPL3_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass) == 0x40, "DLSSPass size mismatch");
static_assert(offsetof(DLSSPass, m_CameraStates) == 0x10, "DLSSPass.m_CameraStates offset mismatch");
static_assert(offsetof(DLSSPass, m_Device) == 0x18, "DLSSPass.m_Device offset mismatch");
static_assert(offsetof(DLSSPass, m_CommandBuffer) == 0x20, "DLSSPass.m_CommandBuffer offset mismatch");
static_assert(offsetof(DLSSPass, m_InvalidCameraKeys) == 0x28, "DLSSPass.m_InvalidCameraKeys offset mismatch");
static_assert(offsetof(DLSSPass, m_VersionIndex_k_u_BackingField) == 0x30, "DLSSPass.m_VersionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DLSSPass, m_FrameId) == 0x38, "DLSSPass.m_FrameId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
