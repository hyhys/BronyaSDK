#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__DlssViewData.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__OptimalSettingsRequest.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__Resolution.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC36CF0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_DLSSCONTEXT_OFFSET UNITYSDK_OFFSET(0x1EC36CB0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_USEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC36CC0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_OPTIMALSETTINGSREQUESTDATA_OFFSET UNITYSDK_OFFSET(0x1EC36CD0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_INIT_OFFSET UNITYSDK_OFFSET(0x1EC36340)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_REQUESTUSEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC35960)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEARAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC362A0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SHOULDUSEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC36D00)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_UPDATEVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x1EC363C0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SUBMITDLSSCOMMANDS_OFFSET UNITYSDK_OFFSET(0x1EC369D0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CRPCOPYDLSSDATA_OFFSET UNITYSDK_OFFSET(0x1EC365E0)
#define RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC36970)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__ViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39148u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DlssContext = 0x10u;
    static constexpr ::std::size_t kField_m_Device = 0x18u;
    static constexpr ::std::size_t kField_m_OptimalSettingsRequest = 0x20u;
    static constexpr ::std::size_t kField_m_BackbufferRes = 0x50u;
    static constexpr ::std::size_t kField_m_Data = 0x58u;
    static constexpr ::std::size_t kField_m_UsingOptimalSettings = 0x7Cu;
    static constexpr ::std::size_t kField_m_UseAutomaticSettings = 0x7Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC36CF0u;
    static constexpr ::std::uintptr_t kRva_get_DLSSContext = 0x1EC36CB0u;
    static constexpr ::std::uintptr_t kRva_get_useAutomaticSettings = 0x1EC36CC0u;
    static constexpr ::std::uintptr_t kRva_get_OptimalSettingsRequestData = 0x1EC36CD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC36340u;
    static constexpr ::std::uintptr_t kRva_RequestUseAutomaticSettings = 0x1EC35960u;
    static constexpr ::std::uintptr_t kRva_ClearAutomaticSettings = 0x1EC362A0u;
    static constexpr ::std::uintptr_t kRva_ShouldUseAutomaticSettings = 0x1EC36D00u;
    static constexpr ::std::uintptr_t kRva_UpdateViewState = 0x1EC363C0u;
    static constexpr ::std::uintptr_t kRva_SubmitDlssCommands = 0x1EC369D0u;
    static constexpr ::std::uintptr_t kRva_CRPCopyDLSSData = 0x1EC365E0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EC36970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__ViewState_TypeDefinitionIndex = 39148u;
#pragma pack(push, 1)
class DLSSPass__ViewState : public ::Il2CppObject {
public:
    ::UnityEngine::NVIDIA::DLSSContext* m_DlssContext; // 0x10
    ::UnityEngine::NVIDIA::GraphicsDevice* m_Device; // 0x18
    ::RPG::CustomRP::DLSSPass__OptimalSettingsRequest m_OptimalSettingsRequest; // 0x20
    ::RPG::CustomRP::DLSSPass__Resolution m_BackbufferRes; // 0x50
    ::RPG::CustomRP::DLSSPass__DlssViewData m_Data; // 0x58
    ::System::Boolean m_UsingOptimalSettings; // 0x7C
    ::System::Boolean m_UseAutomaticSettings; // 0x7D
    ::std::uint8_t _tail_pad_0x7E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC36CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DLSSContext = ::UnityEngine::NVIDIA::DLSSContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DLSSContext { static constexpr ::std::uintptr_t rva = 0x1EC36CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DLSSContext"; using Fn = Fn_get_DLSSContext; };
    ::UnityEngine::NVIDIA::DLSSContext* get_DLSSContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_DLSSCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::DLSSContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_DLSSCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_useAutomaticSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useAutomaticSettings { static constexpr ::std::uintptr_t rva = 0x1EC36CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useAutomaticSettings"; using Fn = Fn_get_useAutomaticSettings; };
    ::System::Boolean get_useAutomaticSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_USEAUTOMATICSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_USEAUTOMATICSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptimalSettingsRequestData = ::RPG::CustomRP::DLSSPass__OptimalSettingsRequest (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptimalSettingsRequestData { static constexpr ::std::uintptr_t rva = 0x1EC36CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptimalSettingsRequestData"; using Fn = Fn_get_OptimalSettingsRequestData; };
    ::RPG::CustomRP::DLSSPass__OptimalSettingsRequest get_OptimalSettingsRequestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_OPTIMALSETTINGSREQUESTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::DLSSPass__OptimalSettingsRequest (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_GET_OPTIMALSETTINGSREQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC36340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::NVIDIA::GraphicsDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestUseAutomaticSettings = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::Rect, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*);
    struct Hook_RequestUseAutomaticSettings { static constexpr ::std::uintptr_t rva = 0x1EC35960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestUseAutomaticSettings"; using Fn = Fn_RequestUseAutomaticSettings; };
    ::System::Void RequestUseAutomaticSettings(::System::Boolean a1, ::UnityEngine::NVIDIA::DLSSQuality a2, ::UnityEngine::Rect a3, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_REQUESTUSEAUTOMATICSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::NVIDIA::DLSSQuality, ::UnityEngine::Rect, ::UnityEngine::NVIDIA::OptimalDLSSSettingsData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_REQUESTUSEAUTOMATICSETTINGS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ClearAutomaticSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAutomaticSettings { static constexpr ::std::uintptr_t rva = 0x1EC362A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAutomaticSettings"; using Fn = Fn_ClearAutomaticSettings; };
    ::System::Void ClearAutomaticSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEARAUTOMATICSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEARAUTOMATICSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldUseAutomaticSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldUseAutomaticSettings { static constexpr ::std::uintptr_t rva = 0x1EC36D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldUseAutomaticSettings"; using Fn = Fn_ShouldUseAutomaticSettings; };
    ::System::Boolean ShouldUseAutomaticSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SHOULDUSEAUTOMATICSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SHOULDUSEAUTOMATICSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateViewState = ::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_UpdateViewState { static constexpr ::std::uintptr_t rva = 0x1EC363C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateViewState"; using Fn = Fn_UpdateViewState; };
    ::System::Void UpdateViewState(::RPG::CustomRP::DLSSPass__DlssViewData* a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_UPDATEVIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_UPDATEVIEWSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SubmitDlssCommands = ::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SubmitDlssCommands { static constexpr ::std::uintptr_t rva = 0x1EC369D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitDlssCommands"; using Fn = Fn_SubmitDlssCommands; };
    ::System::Void SubmitDlssCommands(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::UnityEngine::Texture* a3, ::UnityEngine::Texture* a4, ::UnityEngine::Texture* a5, ::System::Single a6, ::UnityEngine::Rendering::CommandBuffer* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SUBMITDLSSCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_SUBMITDLSSCOMMANDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_CRPCopyDLSSData = ::System::Void (*)(void*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*);
    struct Hook_CRPCopyDLSSData { static constexpr ::std::uintptr_t rva = 0x1EC365E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRPCopyDLSSData"; using Fn = Fn_CRPCopyDLSSData; };
    ::System::Void CRPCopyDLSSData(::UnityEngine::Rendering::DLSSData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CRPCOPYDLSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CRPCOPYDLSSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EC36970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_VIEWSTATE_CLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__ViewState) == 0x80, "DLSSPass__ViewState size mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_DlssContext) == 0x10, "DLSSPass__ViewState.m_DlssContext offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_Device) == 0x18, "DLSSPass__ViewState.m_Device offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_OptimalSettingsRequest) == 0x20, "DLSSPass__ViewState.m_OptimalSettingsRequest offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_BackbufferRes) == 0x50, "DLSSPass__ViewState.m_BackbufferRes offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_Data) == 0x58, "DLSSPass__ViewState.m_Data offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_UsingOptimalSettings) == 0x7C, "DLSSPass__ViewState.m_UsingOptimalSettings offset mismatch");
static_assert(offsetof(DLSSPass__ViewState, m_UseAutomaticSettings) == 0x7D, "DLSSPass__ViewState.m_UseAutomaticSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
