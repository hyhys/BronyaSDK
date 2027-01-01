#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_CAMERAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD46F0)
#define RPG_CLIENT_CAMERAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDBD3850)
#define RPG_CLIENT_CAMERAMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBD3C60)
#define RPG_CLIENT_CAMERAMANAGER_SETACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xDBD3D50)
#define RPG_CLIENT_CAMERAMANAGER_ADDUICAMERATOCAMERASTACK_OFFSET UNITYSDK_OFFSET(0xDBD4150)
#define RPG_CLIENT_CAMERAMANAGER_MUTEMAINCAMERAMASK_OFFSET UNITYSDK_OFFSET(0xDBD4330)
#define RPG_CLIENT_CAMERAMANAGER_RECOVERMAINCAMERAMASK_OFFSET UNITYSDK_OFFSET(0xDBD3CF0)
#define RPG_CLIENT_CAMERAMANAGER_ENABLEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4390)
#define RPG_CLIENT_CAMERAMANAGER_DISABLEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD44C0)
#define RPG_CLIENT_CAMERAMANAGER_RESETDISABLEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD3900)
#define RPG_CLIENT_CAMERAMANAGER_REFRESHDISABLEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4450)
#define RPG_CLIENT_CAMERAMANAGER_REFRESHCAMERAADAPTION_OFFSET UNITYSDK_OFFSET(0xDBD3980)
#define RPG_CLIENT_CAMERAMANAGER_GET_DEVICEADAPTEDCAMERARECT_OFFSET UNITYSDK_OFFSET(0xDBD4580)
#define RPG_CLIENT_CAMERAMANAGER_SETCAMERARECT_OFFSET UNITYSDK_OFFSET(0xDBD45C0)
#define RPG_CLIENT_CAMERAMANAGER_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4640)
#define RPG_CLIENT_CAMERAMANAGER_SET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4650)
#define RPG_CLIENT_CAMERAMANAGER_GET_UICAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4660)
#define RPG_CLIENT_CAMERAMANAGER_SET_UICAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4670)
#define RPG_CLIENT_CAMERAMANAGER_GET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4680)
#define RPG_CLIENT_CAMERAMANAGER_SET_UI3DCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD4690)
#define RPG_CLIENT_CAMERAMANAGER_GET_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xDBD46A0)
#define RPG_CLIENT_CAMERAMANAGER_SET_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xDBD46B0)
#define RPG_CLIENT_CAMERAMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xDBD46C0)

namespace RPG::Client {
namespace offsets {
struct CameraManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72771u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UICamera_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MainCamera_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActiveCamera_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UI3DCamera_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MainCameraEnableReasonBool = 0x30u;
    static constexpr ::std::size_t kField__orginalMainCameraMask = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD46F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDBD3850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBD3C60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetActiveCamera = 0xDBD3D50u;
    static constexpr ::std::uintptr_t kRva_AddUICameraToCameraStack = 0xDBD4150u;
    static constexpr ::std::uintptr_t kRva_MuteMainCameraMask = 0xDBD4330u;
    static constexpr ::std::uintptr_t kRva_RecoverMainCameraMask = 0xDBD3CF0u;
    static constexpr ::std::uintptr_t kRva_EnableMainCamera = 0xDBD4390u;
    static constexpr ::std::uintptr_t kRva_DisableMainCamera = 0xDBD44C0u;
    static constexpr ::std::uintptr_t kRva_ResetDisableMainCamera = 0xDBD3900u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDisableMainCamera = 0xDBD4450u;
    static constexpr ::std::uintptr_t kRva_RefreshCameraAdaption = 0xDBD3980u;
    static constexpr ::std::uintptr_t kRva_get_DeviceAdaptedCameraRect = 0xDBD4580u;
    static constexpr ::std::uintptr_t kRva_m_SetCameraRect = 0xDBD45C0u;
    static constexpr ::std::uintptr_t kRva_get_MainCamera = 0xDBD4640u;
    static constexpr ::std::uintptr_t kRva_set_MainCamera = 0xDBD4650u;
    static constexpr ::std::uintptr_t kRva_get_UICamera = 0xDBD4660u;
    static constexpr ::std::uintptr_t kRva_set_UICamera = 0xDBD4670u;
    static constexpr ::std::uintptr_t kRva_get_UI3DCamera = 0xDBD4680u;
    static constexpr ::std::uintptr_t kRva_set_UI3DCamera = 0xDBD4690u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCamera = 0xDBD46A0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveCamera = 0xDBD46B0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xDBD46C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraManager_TypeDefinitionIndex = 72771u;
#pragma pack(push, 1)
class CameraManager : public ::Il2CppObject {
public:
    ::UnityEngine::Camera* m_UICamera_k_u_BackingField; // 0x10
    ::UnityEngine::Camera* m_MainCamera_k_u_BackingField; // 0x18
    ::UnityEngine::Camera* m_ActiveCamera_k_u_BackingField; // 0x20
    ::UnityEngine::Camera* m_UI3DCamera_k_u_BackingField; // 0x28
    ::std::uint8_t m_MainCameraEnableReasonBool[0x8]; // 0x30 (opaque: RPG.Client.ReasonBool<RPG.Client.MainCameraDisableReason>)
    ::System::Int32 _orginalMainCameraMask; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDBD3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBD3C60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetActiveCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetActiveCamera { static constexpr ::std::uintptr_t rva = 0xDBD3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActiveCamera"; using Fn = Fn_SetActiveCamera; };
    ::System::Void SetActiveCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SETACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SETACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUICameraToCameraStack = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_AddUICameraToCameraStack { static constexpr ::std::uintptr_t rva = 0xDBD4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUICameraToCameraStack"; using Fn = Fn_AddUICameraToCameraStack; };
    ::System::Void AddUICameraToCameraStack(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_ADDUICAMERATOCAMERASTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_ADDUICAMERATOCAMERASTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MuteMainCameraMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MuteMainCameraMask { static constexpr ::std::uintptr_t rva = 0xDBD4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteMainCameraMask"; using Fn = Fn_MuteMainCameraMask; };
    ::System::Void MuteMainCameraMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_MUTEMAINCAMERAMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_MUTEMAINCAMERAMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecoverMainCameraMask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecoverMainCameraMask { static constexpr ::std::uintptr_t rva = 0xDBD3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverMainCameraMask"; using Fn = Fn_RecoverMainCameraMask; };
    ::System::Void RecoverMainCameraMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_RECOVERMAINCAMERAMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_RECOVERMAINCAMERAMASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableMainCamera = ::System::Void (*)(void*, ::RPG::Client::MainCameraDisableReason, const ::MethodInfo*);
    struct Hook_EnableMainCamera { static constexpr ::std::uintptr_t rva = 0xDBD4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMainCamera"; using Fn = Fn_EnableMainCamera; };
    ::System::Void EnableMainCamera(::RPG::Client::MainCameraDisableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_ENABLEMAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainCameraDisableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_ENABLEMAINCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableMainCamera = ::System::Void (*)(void*, ::RPG::Client::MainCameraDisableReason, const ::MethodInfo*);
    struct Hook_DisableMainCamera { static constexpr ::std::uintptr_t rva = 0xDBD44C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableMainCamera"; using Fn = Fn_DisableMainCamera; };
    ::System::Void DisableMainCamera(::RPG::Client::MainCameraDisableReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_DISABLEMAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MainCameraDisableReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_DISABLEMAINCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDisableMainCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDisableMainCamera { static constexpr ::std::uintptr_t rva = 0xDBD3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDisableMainCamera"; using Fn = Fn_ResetDisableMainCamera; };
    ::System::Void ResetDisableMainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_RESETDISABLEMAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_RESETDISABLEMAINCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDisableMainCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDisableMainCamera { static constexpr ::std::uintptr_t rva = 0xDBD4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshDisableMainCamera"; using Fn = Fn_m_RefreshDisableMainCamera; };
    ::System::Void m_RefreshDisableMainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_REFRESHDISABLEMAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_REFRESHDISABLEMAINCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCameraAdaption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCameraAdaption { static constexpr ::std::uintptr_t rva = 0xDBD3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCameraAdaption"; using Fn = Fn_RefreshCameraAdaption; };
    ::System::Void RefreshCameraAdaption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_REFRESHCAMERAADAPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_REFRESHCAMERAADAPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceAdaptedCameraRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceAdaptedCameraRect { static constexpr ::std::uintptr_t rva = 0xDBD4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceAdaptedCameraRect"; using Fn = Fn_get_DeviceAdaptedCameraRect; };
    ::UnityEngine::Rect get_DeviceAdaptedCameraRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_DEVICEADAPTEDCAMERARECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_DEVICEADAPTEDCAMERARECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetCameraRect = ::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_m_SetCameraRect { static constexpr ::std::uintptr_t rva = 0xDBD45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCameraRect"; using Fn = Fn_m_SetCameraRect; };
    ::System::Void m_SetCameraRect(::UnityEngine::Camera* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SETCAMERARECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SETCAMERARECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MainCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainCamera { static constexpr ::std::uintptr_t rva = 0xDBD4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainCamera"; using Fn = Fn_get_MainCamera; };
    ::UnityEngine::Camera* get_MainCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_MAINCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_MAINCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_MainCamera { static constexpr ::std::uintptr_t rva = 0xDBD4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainCamera"; using Fn = Fn_set_MainCamera; };
    ::System::Void set_MainCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SET_MAINCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SET_MAINCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UICamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UICamera { static constexpr ::std::uintptr_t rva = 0xDBD4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UICamera"; using Fn = Fn_get_UICamera; };
    ::UnityEngine::Camera* get_UICamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_UICAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_UICAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UICamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_UICamera { static constexpr ::std::uintptr_t rva = 0xDBD4670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UICamera"; using Fn = Fn_set_UICamera; };
    ::System::Void set_UICamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SET_UICAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SET_UICAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DCamera { static constexpr ::std::uintptr_t rva = 0xDBD4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DCamera"; using Fn = Fn_get_UI3DCamera; };
    ::UnityEngine::Camera* get_UI3DCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_UI3DCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_UI3DCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_UI3DCamera { static constexpr ::std::uintptr_t rva = 0xDBD4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DCamera"; using Fn = Fn_set_UI3DCamera; };
    ::System::Void set_UI3DCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SET_UI3DCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SET_UI3DCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xDBD46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCamera"; using Fn = Fn_get_ActiveCamera; };
    ::UnityEngine::Camera* get_ActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_ACTIVECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_ACTIVECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xDBD46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveCamera"; using Fn = Fn_set_ActiveCamera; };
    ::System::Void set_ActiveCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_SET_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_SET_ACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::CameraManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xDBD46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::CameraManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraManager) == 0x40, "CameraManager size mismatch");
static_assert(offsetof(CameraManager, m_UICamera_k_u_BackingField) == 0x10, "CameraManager.m_UICamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraManager, m_MainCamera_k_u_BackingField) == 0x18, "CameraManager.m_MainCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraManager, m_ActiveCamera_k_u_BackingField) == 0x20, "CameraManager.m_ActiveCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraManager, m_UI3DCamera_k_u_BackingField) == 0x28, "CameraManager.m_UI3DCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraManager, m_MainCameraEnableReasonBool) == 0x30, "CameraManager.m_MainCameraEnableReasonBool offset mismatch");
static_assert(offsetof(CameraManager, _orginalMainCameraMask) == 0x38, "CameraManager._orginalMainCameraMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
