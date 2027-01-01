#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD03970)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFD01690)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFD01830)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xFD01B50)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET_2 UNITYSDK_OFFSET(0xFD01D10)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETMAINLIGHTDIROFFSET_OFFSET UNITYSDK_OFFSET(0xFD01EE0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xFD01F30)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLEND_OFFSET UNITYSDK_OFFSET(0xFD01F80)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLENDSTYLE_OFFSET UNITYSDK_OFFSET(0xFD02D30)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_OVERRIDEBLENDTIME_OFFSET UNITYSDK_OFFSET(0xFD02DA0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xFD02E10)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ENABLEMAINLIGHTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD02EE0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETINPUTCONTROLLER_OFFSET UNITYSDK_OFFSET(0xFD030D0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xFD03130)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATECINEMACHINEBRAIN_OFFSET UNITYSDK_OFFSET(0xFD03270)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICK_OFFSET UNITYSDK_OFFSET(0xFD032D0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFD03350)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0xFD035D0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0xFD035E0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_ISENABLEMAINLIGHTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD035F0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_ISENABLEMAINLIGHTCHANGE_OFFSET UNITYSDK_OFFSET(0xFD03600)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xFD03610)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_TARGETENTITY_OFFSET UNITYSDK_OFFSET(0xFD03620)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_BRAIN_OFFSET UNITYSDK_OFFSET(0xFD03630)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_BRAIN_OFFSET UNITYSDK_OFFSET(0xFD03640)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREACONFIG_OFFSET UNITYSDK_OFFSET(0xFD03650)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREACONFIG_OFFSET UNITYSDK_OFFSET(0xFD03660)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_INPUTDATA_OFFSET UNITYSDK_OFFSET(0xFD03670)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREAROOTTRANS_OFFSET UNITYSDK_OFFSET(0xFD036D0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREAROOTTRANS_OFFSET UNITYSDK_OFFSET(0xFD036E0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICKENVIROMENT_OFFSET UNITYSDK_OFFSET(0xFD03450)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEMAINLIGHTDIR_OFFSET UNITYSDK_OFFSET(0xFD036F0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEUI3DCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xFD034D0)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GETACTIVECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xFD03230)
#define RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETUPBLEND_OFFSET UNITYSDK_OFFSET(0xFD038F0)

namespace RPG::GameCore {
namespace offsets {
struct UI3DVirtualCameraComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59912u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetEntity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CameraStates = 0x20u;
    static constexpr ::std::size_t kField_m_ActiveCameraState = 0x28u;
    static constexpr ::std::size_t kField_m_Camera_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BlendConfig = 0x38u;
    static constexpr ::std::size_t kField_m_AreaConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CameraTrans = 0x48u;
    static constexpr ::std::size_t kField_m_Brain_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AreaRootTrans_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_InputControllerRef = 0x60u;
    static constexpr ::std::size_t kField_m_EnvironmentSystemRef = 0x68u;
    static constexpr ::std::size_t kField_m_MainLightDirOffset = 0x70u;
    static constexpr ::std::size_t kField_m_MainLightDir = 0x78u;
    static constexpr ::std::size_t kField_m_DEFAULT_MAIN_LIGHT_DIR = 0x88u;
    static constexpr ::std::size_t kField_m_IsEnviromentProfileActive = 0x90u;
    static constexpr ::std::size_t kField_m_IsEnableMainLightChange_k_u_BackingField = 0x91u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD03970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFD01690u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFD01830u;
    static constexpr ::std::uintptr_t kRva_CreateCameraState = 0xFD01B50u;
    static constexpr ::std::uintptr_t kRva_CreateCameraState_2 = 0xFD01D10u;
    static constexpr ::std::uintptr_t kRva_SetMainLightDirOffset = 0xFD01EE0u;
    static constexpr ::std::uintptr_t kRva_SetTargetEntity = 0xFD01F30u;
    static constexpr ::std::uintptr_t kRva_SetBlend = 0xFD01F80u;
    static constexpr ::std::uintptr_t kRva_SetBlendStyle = 0xFD02D30u;
    static constexpr ::std::uintptr_t kRva_OverrideBlendTime = 0xFD02DA0u;
    static constexpr ::std::uintptr_t kRva_ResetMainLightDir = 0xFD02E10u;
    static constexpr ::std::uintptr_t kRva_EnableMainLightChange = 0xFD02EE0u;
    static constexpr ::std::uintptr_t kRva_ResetInputController = 0xFD030D0u;
    static constexpr ::std::uintptr_t kRva_ActiveVirtualCamera = 0xFD03130u;
    static constexpr ::std::uintptr_t kRva_UpdateCinemachineBrain = 0xFD03270u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFD032D0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFD03350u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_get_Camera = 0xFD035D0u;
    static constexpr ::std::uintptr_t kRva_set_Camera = 0xFD035E0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnableMainLightChange = 0xFD035F0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnableMainLightChange = 0xFD03600u;
    static constexpr ::std::uintptr_t kRva_get_TargetEntity = 0xFD03610u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntity = 0xFD03620u;
    static constexpr ::std::uintptr_t kRva_get_Brain = 0xFD03630u;
    static constexpr ::std::uintptr_t kRva_set_Brain = 0xFD03640u;
    static constexpr ::std::uintptr_t kRva_get_AreaConfig = 0xFD03650u;
    static constexpr ::std::uintptr_t kRva_set_AreaConfig = 0xFD03660u;
    static constexpr ::std::uintptr_t kRva_get_InputData = 0xFD03670u;
    static constexpr ::std::uintptr_t kRva_get_AreaRootTrans = 0xFD036D0u;
    static constexpr ::std::uintptr_t kRva_set_AreaRootTrans = 0xFD036E0u;
    static constexpr ::std::uintptr_t kRva_m_TickEnviroment = 0xFD03450u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMainLightDir = 0xFD036F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUI3DCameraState = 0xFD034D0u;
    static constexpr ::std::uintptr_t kRva_m_GetActiveCameraState = 0xFD03230u;
    static constexpr ::std::uintptr_t kRva_m_SetupBlend = 0xFD038F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DVirtualCameraComponent_TypeDefinitionIndex = 59912u;
#pragma pack(push, 1)
class UI3DVirtualCameraComponent : public ::RPG::GameCore::GameComponentBase {
public:
    using BlendStyle = ::RPG::GameCore::UI3DVirtualCameraComponent__BlendStyle;
    using u_u_c_u_DisplayClass7_0 = ::RPG::GameCore::UI3DVirtualCameraComponent__u_u_c_u_DisplayClass7_0;
    ::RPG::GameCore::GameEntity* m_TargetEntity_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::UI3DCameraStateBase*>* m_CameraStates; // 0x20
    ::RPG::GameCore::UI3DCameraStateBase* m_ActiveCameraState; // 0x28
    ::UnityEngine::Camera* m_Camera_k_u_BackingField; // 0x30
    ::RPG::Client::BlendDefinition* m_BlendConfig; // 0x38
    ::RPG::GameCore::ManikinAreaConfig* m_AreaConfig_k_u_BackingField; // 0x40
    ::UnityEngine::Transform* m_CameraTrans; // 0x48
    ::Cinemachine::CinemachineBrain* m_Brain_k_u_BackingField; // 0x50
    ::UnityEngine::Transform* m_AreaRootTrans_k_u_BackingField; // 0x58
    ::RPG::Client::InputDataController* m_InputControllerRef; // 0x60
    ::RPG::Client::EnvironmentSystem* m_EnvironmentSystemRef; // 0x68
    ::UnityEngine::Vector2 m_MainLightDirOffset; // 0x70
    ::UnityEngine::Vector4 m_MainLightDir; // 0x78
    ::UnityEngine::Vector2 m_DEFAULT_MAIN_LIGHT_DIR; // 0x88
    ::System::Boolean m_IsEnviromentProfileActive; // 0x90
    ::System::Boolean m_IsEnableMainLightChange_k_u_BackingField; // 0x91
    ::std::uint8_t _tail_pad_0x92[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD03970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFD01690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFD01830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCameraState = ::RPG::GameCore::UI3DCameraStateBase* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateCameraState { static constexpr ::std::uintptr_t rva = 0xFD01B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCameraState"; using Fn = Fn_CreateCameraState; };
    ::RPG::GameCore::UI3DCameraStateBase* CreateCameraState(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateCameraState_2 = ::RPG::GameCore::UI3DCameraStateBase* (*)(void*, ::System::Type*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateCameraState_2 { static constexpr ::std::uintptr_t rva = 0xFD01D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCameraState"; using Fn = Fn_CreateCameraState_2; };
    ::RPG::GameCore::UI3DCameraStateBase* CreateCameraState_2(::System::Type* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(void*, ::System::Type*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_CREATECAMERASTATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMainLightDirOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetMainLightDirOffset { static constexpr ::std::uintptr_t rva = 0xFD01EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainLightDirOffset"; using Fn = Fn_SetMainLightDirOffset; };
    ::System::Void SetMainLightDirOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETMAINLIGHTDIROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETMAINLIGHTDIROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetTargetEntity { static constexpr ::std::uintptr_t rva = 0xFD01F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetEntity"; using Fn = Fn_SetTargetEntity; };
    ::System::Void SetTargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlend = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBlend { static constexpr ::std::uintptr_t rva = 0xFD01F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlend"; using Fn = Fn_SetBlend; };
    ::System::Void SetBlend(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBlendStyle = ::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent__BlendStyle, const ::MethodInfo*);
    struct Hook_SetBlendStyle { static constexpr ::std::uintptr_t rva = 0xFD02D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlendStyle"; using Fn = Fn_SetBlendStyle; };
    ::System::Void SetBlendStyle(::RPG::GameCore::UI3DVirtualCameraComponent__BlendStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLENDSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DVirtualCameraComponent__BlendStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETBLENDSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OverrideBlendTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideBlendTime { static constexpr ::std::uintptr_t rva = 0xFD02DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBlendTime"; using Fn = Fn_OverrideBlendTime; };
    ::System::Void OverrideBlendTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_OVERRIDEBLENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_OVERRIDEBLENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMainLightDir { static constexpr ::std::uintptr_t rva = 0xFD02E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetMainLightDir"; using Fn = Fn_ResetMainLightDir; };
    ::System::Void ResetMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableMainLightChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableMainLightChange { static constexpr ::std::uintptr_t rva = 0xFD02EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMainLightChange"; using Fn = Fn_EnableMainLightChange; };
    ::System::Void EnableMainLightChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ENABLEMAINLIGHTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ENABLEMAINLIGHTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetInputController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInputController { static constexpr ::std::uintptr_t rva = 0xFD030D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInputController"; using Fn = Fn_ResetInputController; };
    ::System::Void ResetInputController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETINPUTCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_RESETINPUTCONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveVirtualCamera = ::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraStateBase*, const ::MethodInfo*);
    struct Hook_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xFD03130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVirtualCamera"; using Fn = Fn_ActiveVirtualCamera; };
    ::System::Void ActiveVirtualCamera(::RPG::GameCore::UI3DCameraStateBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraStateBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCinemachineBrain = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCinemachineBrain { static constexpr ::std::uintptr_t rva = 0xFD03270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCinemachineBrain"; using Fn = Fn_UpdateCinemachineBrain; };
    ::System::Void UpdateCinemachineBrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATECINEMACHINEBRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATECINEMACHINEBRAIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFD032D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFD03350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera { static constexpr ::std::uintptr_t rva = 0xFD035D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Camera"; using Fn = Fn_get_Camera; };
    ::UnityEngine::Camera* get_Camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Camera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_Camera { static constexpr ::std::uintptr_t rva = 0xFD035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Camera"; using Fn = Fn_set_Camera; };
    ::System::Void set_Camera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_CAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_CAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnableMainLightChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnableMainLightChange { static constexpr ::std::uintptr_t rva = 0xFD035F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnableMainLightChange"; using Fn = Fn_get_IsEnableMainLightChange; };
    ::System::Boolean get_IsEnableMainLightChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_ISENABLEMAINLIGHTCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_ISENABLEMAINLIGHTCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnableMainLightChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnableMainLightChange { static constexpr ::std::uintptr_t rva = 0xFD03600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnableMainLightChange"; using Fn = Fn_set_IsEnableMainLightChange; };
    ::System::Void set_IsEnableMainLightChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_ISENABLEMAINLIGHTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_ISENABLEMAINLIGHTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntity { static constexpr ::std::uintptr_t rva = 0xFD03610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntity"; using Fn = Fn_get_TargetEntity; };
    ::RPG::GameCore::GameEntity* get_TargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_TARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_TARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TargetEntity { static constexpr ::std::uintptr_t rva = 0xFD03620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntity"; using Fn = Fn_set_TargetEntity; };
    ::System::Void set_TargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_TARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_TARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Brain = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Brain { static constexpr ::std::uintptr_t rva = 0xFD03630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Brain"; using Fn = Fn_get_Brain; };
    ::Cinemachine::CinemachineBrain* get_Brain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_BRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_BRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Brain = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_set_Brain { static constexpr ::std::uintptr_t rva = 0xFD03640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Brain"; using Fn = Fn_set_Brain; };
    ::System::Void set_Brain(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_BRAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_BRAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaConfig = ::RPG::GameCore::ManikinAreaConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaConfig { static constexpr ::std::uintptr_t rva = 0xFD03650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaConfig"; using Fn = Fn_get_AreaConfig; };
    ::RPG::GameCore::ManikinAreaConfig* get_AreaConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ManikinAreaConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREACONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaConfig = ::System::Void (*)(void*, ::RPG::GameCore::ManikinAreaConfig*, const ::MethodInfo*);
    struct Hook_set_AreaConfig { static constexpr ::std::uintptr_t rva = 0xFD03660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaConfig"; using Fn = Fn_set_AreaConfig; };
    ::System::Void set_AreaConfig(::RPG::GameCore::ManikinAreaConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinAreaConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREACONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputData = ::RPG::Client::ClientInputData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputData { static constexpr ::std::uintptr_t rva = 0xFD03670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputData"; using Fn = Fn_get_InputData; };
    ::RPG::Client::ClientInputData* get_InputData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_INPUTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClientInputData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_INPUTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaRootTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaRootTrans { static constexpr ::std::uintptr_t rva = 0xFD036D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaRootTrans"; using Fn = Fn_get_AreaRootTrans; };
    ::UnityEngine::Transform* get_AreaRootTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREAROOTTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GET_AREAROOTTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaRootTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_AreaRootTrans { static constexpr ::std::uintptr_t rva = 0xFD036E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaRootTrans"; using Fn = Fn_set_AreaRootTrans; };
    ::System::Void set_AreaRootTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREAROOTTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SET_AREAROOTTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickEnviroment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickEnviroment { static constexpr ::std::uintptr_t rva = 0xFD03450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickEnviroment"; using Fn = Fn_m_TickEnviroment; };
    ::System::Void m_TickEnviroment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICKENVIROMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_TICKENVIROMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMainLightDir = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMainLightDir { static constexpr ::std::uintptr_t rva = 0xFD036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMainLightDir"; using Fn = Fn_m_UpdateMainLightDir; };
    ::System::Void m_UpdateMainLightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEMAINLIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEMAINLIGHTDIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUI3DCameraState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateUI3DCameraState { static constexpr ::std::uintptr_t rva = 0xFD034D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUI3DCameraState"; using Fn = Fn_m_UpdateUI3DCameraState; };
    ::System::Void m_UpdateUI3DCameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEUI3DCAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_UPDATEUI3DCAMERASTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActiveCameraState = ::RPG::GameCore::UI3DCameraStateBase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActiveCameraState { static constexpr ::std::uintptr_t rva = 0xFD03230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActiveCameraState"; using Fn = Fn_m_GetActiveCameraState; };
    ::RPG::GameCore::UI3DCameraStateBase* m_GetActiveCameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GETACTIVECAMERASTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_GETACTIVECAMERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupBlend = ::System::Void (*)(void*, ::Cinemachine::CinemachineBlendDefinition__Style, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_m_SetupBlend { static constexpr ::std::uintptr_t rva = 0xFD038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBlend"; using Fn = Fn_m_SetupBlend; };
    ::System::Void m_SetupBlend(::Cinemachine::CinemachineBlendDefinition__Style a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETUPBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBlendDefinition__Style, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DVIRTUALCAMERACOMPONENT_SETUPBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DVirtualCameraComponent) == 0x98, "UI3DVirtualCameraComponent size mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_TargetEntity_k_u_BackingField) == 0x18, "UI3DVirtualCameraComponent.m_TargetEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_CameraStates) == 0x20, "UI3DVirtualCameraComponent.m_CameraStates offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_ActiveCameraState) == 0x28, "UI3DVirtualCameraComponent.m_ActiveCameraState offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_Camera_k_u_BackingField) == 0x30, "UI3DVirtualCameraComponent.m_Camera_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_BlendConfig) == 0x38, "UI3DVirtualCameraComponent.m_BlendConfig offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_AreaConfig_k_u_BackingField) == 0x40, "UI3DVirtualCameraComponent.m_AreaConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_CameraTrans) == 0x48, "UI3DVirtualCameraComponent.m_CameraTrans offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_Brain_k_u_BackingField) == 0x50, "UI3DVirtualCameraComponent.m_Brain_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_AreaRootTrans_k_u_BackingField) == 0x58, "UI3DVirtualCameraComponent.m_AreaRootTrans_k_u_BackingField offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_InputControllerRef) == 0x60, "UI3DVirtualCameraComponent.m_InputControllerRef offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_EnvironmentSystemRef) == 0x68, "UI3DVirtualCameraComponent.m_EnvironmentSystemRef offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_MainLightDirOffset) == 0x70, "UI3DVirtualCameraComponent.m_MainLightDirOffset offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_MainLightDir) == 0x78, "UI3DVirtualCameraComponent.m_MainLightDir offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_DEFAULT_MAIN_LIGHT_DIR) == 0x88, "UI3DVirtualCameraComponent.m_DEFAULT_MAIN_LIGHT_DIR offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_IsEnviromentProfileActive) == 0x90, "UI3DVirtualCameraComponent.m_IsEnviromentProfileActive offset mismatch");
static_assert(offsetof(UI3DVirtualCameraComponent, m_IsEnableMainLightChange_k_u_BackingField) == 0x91, "UI3DVirtualCameraComponent.m_IsEnableMainLightChange_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
