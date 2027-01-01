#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC360F0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_SCALEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1EC360C0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_VIEWSTATES_OFFSET UNITYSDK_OFFSET(0x1EC360D0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SET_LASTFRAMEID_OFFSET UNITYSDK_OFFSET(0x1EC35A00)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_LASTFRAMEID_OFFSET UNITYSDK_OFFSET(0x1EC360E0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0x1EC34E70)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_INIT_OFFSET UNITYSDK_OFFSET(0x1EC35990)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_ISALIVE_OFFSET UNITYSDK_OFFSET(0x1EC35450)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEARAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC361D0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SCALEFN_OFFSET UNITYSDK_OFFSET(0x1EC362B0)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_OFFSET UNITYSDK_OFFSET(0x1EC35A10)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CRPSETUPDLSSDATA_OFFSET UNITYSDK_OFFSET(0x1EC34E80)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EC35760)
#define RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_G_RUNPASS_20_0_OFFSET UNITYSDK_OFFSET(0x1EC36350)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__CameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39149u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScaleDelegate = 0x10u;
    static constexpr ::std::size_t kField_m_CamReference = 0x18u;
    static constexpr ::std::size_t kField_m_Device = 0x20u;
    static constexpr ::std::size_t kField_m_Views = 0x28u;
    static constexpr ::std::size_t kField_m_LastFrameId = 0x30u;
    static constexpr ::std::size_t kField_m_FrameAlive = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC360F0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleDelegate = 0x1EC360C0u;
    static constexpr ::std::uintptr_t kRva_get_ViewStates = 0x1EC360D0u;
    static constexpr ::std::uintptr_t kRva_set_LastFrameId = 0x1EC35A00u;
    static constexpr ::std::uintptr_t kRva_get_LastFrameId = 0x1EC360E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0x1EC34E70u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC35990u;
    static constexpr ::std::uintptr_t kRva_IsAlive = 0x1EC35450u;
    static constexpr ::std::uintptr_t kRva_ClearAutomaticSettings = 0x1EC361D0u;
    static constexpr ::std::uintptr_t kRva_ScaleFn = 0x1EC362B0u;
    static constexpr ::std::uintptr_t kRva_SubmitCommands = 0x1EC35A10u;
    static constexpr ::std::uintptr_t kRva_CRPSetupDLSSData = 0x1EC34E80u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EC35760u;
    static constexpr ::std::uintptr_t kRva_m_SubmitCommands_g_u_RunPass_20_0 = 0x1EC36350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__CameraState_TypeDefinitionIndex = 39149u;
#pragma pack(push, 1)
class DLSSPass__CameraState : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::RPG::CustomRP::DLSSPass__CameraState__u_u_c_u_DisplayClass20_0;
    ::UnityEngine::Rendering::PerformDynamicRes* m_ScaleDelegate; // 0x10
    ::Il2CppObject* m_CamReference; // 0x18
    ::UnityEngine::NVIDIA::GraphicsDevice* m_Device; // 0x20
    ::Il2CppList<::RPG::CustomRP::DLSSPass__ViewState*>* m_Views; // 0x28
    ::System::UInt64 m_LastFrameId; // 0x30
    ::System::Int32 m_FrameAlive; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC360F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScaleDelegate = ::UnityEngine::Rendering::PerformDynamicRes* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleDelegate { static constexpr ::std::uintptr_t rva = 0x1EC360C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleDelegate"; using Fn = Fn_get_ScaleDelegate; };
    ::UnityEngine::Rendering::PerformDynamicRes* get_ScaleDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_SCALEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::PerformDynamicRes* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_SCALEDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewStates = ::Il2CppList<::RPG::CustomRP::DLSSPass__ViewState*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewStates { static constexpr ::std::uintptr_t rva = 0x1EC360D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewStates"; using Fn = Fn_get_ViewStates; };
    ::Il2CppList<::RPG::CustomRP::DLSSPass__ViewState*>* get_ViewStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_VIEWSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::CustomRP::DLSSPass__ViewState*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_VIEWSTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFrameId = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LastFrameId { static constexpr ::std::uintptr_t rva = 0x1EC35A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFrameId"; using Fn = Fn_set_LastFrameId; };
    ::System::Void set_LastFrameId(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SET_LASTFRAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SET_LASTFRAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastFrameId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFrameId { static constexpr ::std::uintptr_t rva = 0x1EC360E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFrameId"; using Fn = Fn_get_LastFrameId; };
    ::System::UInt64 get_LastFrameId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_LASTFRAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_LASTFRAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0x1EC34E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC35990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::NVIDIA::GraphicsDevice* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::GraphicsDevice*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAlive { static constexpr ::std::uintptr_t rva = 0x1EC35450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAlive"; using Fn = Fn_IsAlive; };
    ::System::Boolean IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAutomaticSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAutomaticSettings { static constexpr ::std::uintptr_t rva = 0x1EC361D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAutomaticSettings"; using Fn = Fn_ClearAutomaticSettings; };
    ::System::Void ClearAutomaticSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEARAUTOMATICSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEARAUTOMATICSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScaleFn = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ScaleFn { static constexpr ::std::uintptr_t rva = 0x1EC362B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleFn"; using Fn = Fn_ScaleFn; };
    ::System::Single ScaleFn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SCALEFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SCALEFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitCommands = ::System::Void (*)(void*, ::System::Single, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::RPG::CustomRP::DLSSPass__ViewResources*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SubmitCommands { static constexpr ::std::uintptr_t rva = 0x1EC35A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitCommands"; using Fn = Fn_SubmitCommands; };
    ::System::Void SubmitCommands(::System::Single a1, ::RPG::CustomRP::DLSSPass__DlssViewData* a2, ::RPG::CustomRP::DLSSPass__ViewResources* a3, ::UnityEngine::Rendering::CommandBuffer* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::RPG::CustomRP::DLSSPass__ViewResources*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRPSetupDLSSData = ::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*);
    struct Hook_CRPSetupDLSSData { static constexpr ::std::uintptr_t rva = 0x1EC34E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRPSetupDLSSData"; using Fn = Fn_CRPSetupDLSSData; };
    ::System::Void CRPSetupDLSSData(::RPG::CustomRP::DLSSPass__DlssViewData* a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::UnityEngine::Rendering::DLSSData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CRPSETUPDLSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::DLSSData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CRPSETUPDLSSDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EC35760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(::UnityEngine::Rendering::CommandBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_CLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SubmitCommands_g_u_RunPass_20_0 = ::System::Void (*)(::RPG::CustomRP::DLSSPass__ViewState*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::RPG::CustomRP::DLSSPass__ViewResources*, ::RPG::CustomRP::DLSSPass__CameraState__u_u_c_u_DisplayClass20_0*, const ::MethodInfo*);
    struct Hook_m_SubmitCommands_g_u_RunPass_20_0 { static constexpr ::std::uintptr_t rva = 0x1EC36350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubmitCommands>g__RunPass|20_0"; using Fn = Fn_m_SubmitCommands_g_u_RunPass_20_0; };
    static ::System::Void m_SubmitCommands_g_u_RunPass_20_0(::RPG::CustomRP::DLSSPass__ViewState* a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::RPG::CustomRP::DLSSPass__DlssViewData* a3, ::RPG::CustomRP::DLSSPass__ViewResources* a4, ::RPG::CustomRP::DLSSPass__CameraState__u_u_c_u_DisplayClass20_0* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_G_RUNPASS_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::DLSSPass__ViewState*, ::UnityEngine::Rendering::CommandBuffer*, ::RPG::CustomRP::DLSSPass__DlssViewData*, ::RPG::CustomRP::DLSSPass__ViewResources*, ::RPG::CustomRP::DLSSPass__CameraState__u_u_c_u_DisplayClass20_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_G_RUNPASS_20_0_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__CameraState) == 0x40, "DLSSPass__CameraState size mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_ScaleDelegate) == 0x10, "DLSSPass__CameraState.m_ScaleDelegate offset mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_CamReference) == 0x18, "DLSSPass__CameraState.m_CamReference offset mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_Device) == 0x20, "DLSSPass__CameraState.m_Device offset mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_Views) == 0x28, "DLSSPass__CameraState.m_Views offset mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_LastFrameId) == 0x30, "DLSSPass__CameraState.m_LastFrameId offset mismatch");
static_assert(offsetof(DLSSPass__CameraState, m_FrameAlive) == 0x38, "DLSSPass__CameraState.m_FrameAlive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
