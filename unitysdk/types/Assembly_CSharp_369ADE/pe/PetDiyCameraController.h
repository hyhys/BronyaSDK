#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEED11D0)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEED6C90)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEED1250)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHTOENTRANCECAMERA_OFFSET UNITYSDK_OFFSET(0xEED7490)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHCAMERA_OFFSET UNITYSDK_OFFSET(0xEED7B20)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xEED7EC0)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ISCAMERABLENDING_OFFSET UNITYSDK_OFFSET(0xEED7FA0)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xEED80D0)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xEED7990)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETAUDIOLISTENERFOLLOW_OFFSET UNITYSDK_OFFSET(0xEED8210)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_RESETAUDIOLISTENER_OFFSET UNITYSDK_OFFSET(0xEED71E0)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DEACTIVATECAMERA_OFFSET UNITYSDK_OFFSET(0xEED7330)
#define RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET UNITYSDK_OFFSET(0xEED76D0)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77874u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_m_CameraPrefab = 0x18u;
    static constexpr ::std::size_t kField_m_ActiveCamera = 0x20u;
    static constexpr ::std::size_t kField_m_CameraRoot = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED11D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEED6C90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEED1250u;
    static constexpr ::std::uintptr_t kRva_SwitchToEntranceCamera = 0xEED7490u;
    static constexpr ::std::uintptr_t kRva_SwitchCamera = 0xEED7B20u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xEED7EC0u;
    static constexpr ::std::uintptr_t kRva_IsCameraBlending = 0xEED7FA0u;
    static constexpr ::std::uintptr_t kRva_PlayAnimation = 0xEED80D0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveVirtualCamera = 0xEED7990u;
    static constexpr ::std::uintptr_t kRva_m_SetAudioListenerFollow = 0xEED8210u;
    static constexpr ::std::uintptr_t kRva_m_ResetAudioListener = 0xEED71E0u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateCamera = 0xEED7330u;
    static constexpr ::std::uintptr_t kRva_m_SetupBlendConfig = 0xEED76D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetDiyCameraController_TypeDefinitionIndex = 77874u;
#pragma pack(push, 1)
class PetDiyCameraController : public ::Il2CppObject {
public:
    ::System::String* m_CameraPrefabPath; // 0x10
    ::UnityEngine::GameObject* m_CameraPrefab; // 0x18
    ::Cinemachine::CinemachineVirtualCameraBase* m_ActiveCamera; // 0x20
    ::UnityEngine::Transform* m_CameraRoot; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEED6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEED1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToEntranceCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchToEntranceCamera { static constexpr ::std::uintptr_t rva = 0xEED7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToEntranceCamera"; using Fn = Fn_SwitchToEntranceCamera; };
    ::System::Void SwitchToEntranceCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHTOENTRANCECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHTOENTRANCECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchCamera = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SwitchCamera { static constexpr ::std::uintptr_t rva = 0xEED7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchCamera"; using Fn = Fn_SwitchCamera; };
    ::System::Void SwitchCamera(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SWITCHCAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xEED7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCameraBlending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCameraBlending { static constexpr ::std::uintptr_t rva = 0xEED7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCameraBlending"; using Fn = Fn_IsCameraBlending; };
    ::System::Boolean IsCameraBlending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ISCAMERABLENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ISCAMERABLENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAnimation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xEED80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimation"; using Fn = Fn_PlayAnimation; };
    ::System::Void PlayAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_PLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_PLAYANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveVirtualCamera = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_m_ActiveVirtualCamera { static constexpr ::std::uintptr_t rva = 0xEED7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveVirtualCamera"; using Fn = Fn_m_ActiveVirtualCamera; };
    ::System::Void m_ActiveVirtualCamera(::Cinemachine::CinemachineVirtualCameraBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_ACTIVEVIRTUALCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAudioListenerFollow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_m_SetAudioListenerFollow { static constexpr ::std::uintptr_t rva = 0xEED8210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAudioListenerFollow"; using Fn = Fn_m_SetAudioListenerFollow; };
    ::System::Void m_SetAudioListenerFollow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETAUDIOLISTENERFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETAUDIOLISTENERFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAudioListener = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAudioListener { static constexpr ::std::uintptr_t rva = 0xEED71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAudioListener"; using Fn = Fn_m_ResetAudioListener; };
    ::System::Void m_ResetAudioListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_RESETAUDIOLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_RESETAUDIOLISTENER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactivateCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactivateCamera { static constexpr ::std::uintptr_t rva = 0xEED7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateCamera"; using Fn = Fn_m_DeactivateCamera; };
    ::System::Void m_DeactivateCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DEACTIVATECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_DEACTIVATECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupBlendConfig = ::System::Void (*)(void*, ::FLAEJKFGILD*, const ::MethodInfo*);
    struct Hook_m_SetupBlendConfig { static constexpr ::std::uintptr_t rva = 0xEED76D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBlendConfig"; using Fn = Fn_m_SetupBlendConfig; };
    ::System::Void m_SetupBlendConfig(::FLAEJKFGILD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLAEJKFGILD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETDIYCAMERACONTROLLER_SETUPBLENDCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetDiyCameraController) == 0x30, "PetDiyCameraController size mismatch");
static_assert(offsetof(PetDiyCameraController, m_CameraPrefabPath) == 0x10, "PetDiyCameraController.m_CameraPrefabPath offset mismatch");
static_assert(offsetof(PetDiyCameraController, m_CameraPrefab) == 0x18, "PetDiyCameraController.m_CameraPrefab offset mismatch");
static_assert(offsetof(PetDiyCameraController, m_ActiveCamera) == 0x20, "PetDiyCameraController.m_ActiveCamera offset mismatch");
static_assert(offsetof(PetDiyCameraController, m_CameraRoot) == 0x28, "PetDiyCameraController.m_CameraRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
