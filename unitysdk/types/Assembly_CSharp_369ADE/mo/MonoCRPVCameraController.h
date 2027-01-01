#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB79850)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEB790E0)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEB79130)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SETTARGETCAMERA_OFFSET UNITYSDK_OFFSET(0xEB79250)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET UNITYSDK_OFFSET(0xEB79330)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET_2 UNITYSDK_OFFSET(0xEB79450)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB794D0)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0xEB79750)
#define RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SYNCTOCRPVIRTUALCAMERA_OFFSET UNITYSDK_OFFSET(0xEB795D0)

namespace RPG::Client {
namespace offsets {
struct MonoCRPVCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72117u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CRPVCamera = 0x18u;
    static constexpr ::std::size_t kField_m_TargetCamera = 0x20u;
    static constexpr ::std::size_t kField_m_Inited = 0x28u;
    static constexpr ::std::size_t kField_m_VCamera = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB79850u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB790E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB79130u;
    static constexpr ::std::uintptr_t kRva_SetTargetCamera = 0xEB79250u;
    static constexpr ::std::uintptr_t kRva_ActiveVCamera = 0xEB79330u;
    static constexpr ::std::uintptr_t kRva_ActiveVCamera_2 = 0xEB79450u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB794D0u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0xEB79750u;
    static constexpr ::std::uintptr_t kRva_m_SyncToCRPVirtualCamera = 0xEB795D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCRPVCameraController_TypeDefinitionIndex = 72117u;
#pragma pack(push, 1)
class MonoCRPVCameraController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineCRPVirtualCamera* m_CRPVCamera; // 0x18
    ::UnityEngine::Rendering::CRPVirtualCamera* m_TargetCamera; // 0x20
    ::System::Boolean m_Inited; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Cinemachine::CinemachineVirtualCamera* m_VCamera; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB79850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB79130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTargetCamera { static constexpr ::std::uintptr_t rva = 0xEB79250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetCamera"; using Fn = Fn_SetTargetCamera; };
    ::System::Void SetTargetCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SETTARGETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SETTARGETCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveVCamera = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ActiveVCamera { static constexpr ::std::uintptr_t rva = 0xEB79330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVCamera"; using Fn = Fn_ActiveVCamera; };
    ::System::Void ActiveVCamera(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActiveVCamera_2 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_ActiveVCamera_2 { static constexpr ::std::uintptr_t rva = 0xEB79450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveVCamera"; using Fn = Fn_ActiveVCamera_2; };
    ::System::Void ActiveVCamera_2(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_ACTIVEVCAMERA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0xEB79750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_MANUALUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncToCRPVirtualCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncToCRPVirtualCamera { static constexpr ::std::uintptr_t rva = 0xEB795D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncToCRPVirtualCamera"; using Fn = Fn_m_SyncToCRPVirtualCamera; };
    ::System::Void m_SyncToCRPVirtualCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SYNCTOCRPVIRTUALCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCRPVCAMERACONTROLLER_SYNCTOCRPVIRTUALCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCRPVCameraController) == 0x38, "MonoCRPVCameraController size mismatch");
static_assert(offsetof(MonoCRPVCameraController, m_CRPVCamera) == 0x18, "MonoCRPVCameraController.m_CRPVCamera offset mismatch");
static_assert(offsetof(MonoCRPVCameraController, m_TargetCamera) == 0x20, "MonoCRPVCameraController.m_TargetCamera offset mismatch");
static_assert(offsetof(MonoCRPVCameraController, m_Inited) == 0x28, "MonoCRPVCameraController.m_Inited offset mismatch");
static_assert(offsetof(MonoCRPVCameraController, m_VCamera) == 0x30, "MonoCRPVCameraController.m_VCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
