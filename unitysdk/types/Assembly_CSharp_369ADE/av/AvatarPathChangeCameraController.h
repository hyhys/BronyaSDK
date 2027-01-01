#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD958A60)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD957CD0)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD958210)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_GETENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xD957FD0)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CHANGEAVATARIDTOMAN_OFFSET UNITYSDK_OFFSET(0xD958340)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_MOVECAMERA_OFFSET UNITYSDK_OFFSET(0xD9583D0)
#define RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_STARTBLEND_OFFSET UNITYSDK_OFFSET(0xD958620)

namespace RPG::Client {
namespace offsets {
struct AvatarPathChangeCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74522u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCameras = 0x18u;
    static constexpr ::std::size_t kField_VirtualCameraBlendConfigs = 0x20u;
    static constexpr ::std::size_t kField_m_GameWorld = 0x28u;
    static constexpr ::std::size_t kField_m_EntityMgr = 0x30u;
    static constexpr ::std::size_t kField_m_CameraEntity = 0x38u;
    static constexpr ::std::size_t kField_m_VirtualCameraCmpt = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarCameraStates = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD958A60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD957CD0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD958210u;
    static constexpr ::std::uintptr_t kRva_m_GetEntityManager = 0xD957FD0u;
    static constexpr ::std::uintptr_t kRva_m_ChangeAvatarIDToMan = 0xD958340u;
    static constexpr ::std::uintptr_t kRva_MoveCamera = 0xD9583D0u;
    static constexpr ::std::uintptr_t kRva_StartBlend = 0xD958620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPathChangeCameraController_TypeDefinitionIndex = 74522u;
#pragma pack(push, 1)
class AvatarPathChangeCameraController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::AvatarPathChangeCameraController__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::AvatarPathChangeVirtualCamera*>* VirtualCameras; // 0x18
    ::Il2CppList<::RPG::Client::AvatarPathChangeVirtualCameraBlendConfig*>* VirtualCameraBlendConfigs; // 0x20
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0x28
    ::RPG::GameCore::EntityManager* m_EntityMgr; // 0x30
    ::RPG::GameCore::GameEntity* m_CameraEntity; // 0x38
    ::RPG::GameCore::UI3DVirtualCameraComponent* m_VirtualCameraCmpt; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::UI3DCameraStateBase*>* m_AvatarCameraStates; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD958A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD957CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD958210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntityManager = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntityManager { static constexpr ::std::uintptr_t rva = 0xD957FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntityManager"; using Fn = Fn_m_GetEntityManager; };
    ::System::Void m_GetEntityManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_GETENTITYMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_GETENTITYMANAGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeAvatarIDToMan = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ChangeAvatarIDToMan { static constexpr ::std::uintptr_t rva = 0xD958340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeAvatarIDToMan"; using Fn = Fn_m_ChangeAvatarIDToMan; };
    ::System::UInt32 m_ChangeAvatarIDToMan(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CHANGEAVATARIDTOMAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_CHANGEAVATARIDTOMAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveCamera = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveCamera { static constexpr ::std::uintptr_t rva = 0xD9583D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveCamera"; using Fn = Fn_MoveCamera; };
    ::System::Void MoveCamera(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_MOVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_MOVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartBlend = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_StartBlend { static constexpr ::std::uintptr_t rva = 0xD958620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBlend"; using Fn = Fn_StartBlend; };
    ::System::Void StartBlend(::System::UInt32 a1, ::System::UInt32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_STARTBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPATHCHANGECAMERACONTROLLER_STARTBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPathChangeCameraController) == 0x50, "AvatarPathChangeCameraController size mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, VirtualCameras) == 0x18, "AvatarPathChangeCameraController.VirtualCameras offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, VirtualCameraBlendConfigs) == 0x20, "AvatarPathChangeCameraController.VirtualCameraBlendConfigs offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, m_GameWorld) == 0x28, "AvatarPathChangeCameraController.m_GameWorld offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, m_EntityMgr) == 0x30, "AvatarPathChangeCameraController.m_EntityMgr offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, m_CameraEntity) == 0x38, "AvatarPathChangeCameraController.m_CameraEntity offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, m_VirtualCameraCmpt) == 0x40, "AvatarPathChangeCameraController.m_VirtualCameraCmpt offset mismatch");
static_assert(offsetof(AvatarPathChangeCameraController, m_AvatarCameraStates) == 0x48, "AvatarPathChangeCameraController.m_AvatarCameraStates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
