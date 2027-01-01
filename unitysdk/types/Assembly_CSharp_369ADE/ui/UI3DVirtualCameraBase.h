#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7B7AD0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xF7B6A20)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_CAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF7B6E00)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_BINDCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xF7B7740)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF7B7010)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADD_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF7B7AE0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_REMOVE_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xF7B7B40)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xF7B7BA0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOLLOW_OFFSET UNITYSDK_OFFSET(0xF7B7C70)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOV_OFFSET UNITYSDK_OFFSET(0xF7B7D40)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETTRACKEDOFFSET_OFFSET UNITYSDK_OFFSET(0xF7B7E20)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADDTRACKEDOFFSET_OFFSET UNITYSDK_OFFSET(0xF7B7EA0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETSCREENXY_OFFSET UNITYSDK_OFFSET(0xF7B7F20)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF7B7FA0)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETAUTOFITSCREENENABLED_OFFSET UNITYSDK_OFFSET(0xF7B8020)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7B8080)
#define RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_NDEOHEHBFLL_OFFSET UNITYSDK_OFFSET(0xF7B81A0)

namespace RPG::Client::UI3D {
namespace offsets {
struct UI3DVirtualCameraBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83672u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveChanged = 0x18u;
    static constexpr ::std::size_t kField_m_Key = 0x20u;
    static constexpr ::std::size_t kField_IECNGOFLCFM = 0x28u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7B7AD0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xF7B6A20u;
    static constexpr ::std::uintptr_t kRva_get_CameraState = 0xF7B6E00u;
    static constexpr ::std::uintptr_t kRva_BindCameraState = 0xF7B7740u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xF7B7010u;
    static constexpr ::std::uintptr_t kRva_add_ActiveChanged = 0xF7B7AE0u;
    static constexpr ::std::uintptr_t kRva_remove_ActiveChanged = 0xF7B7B40u;
    static constexpr ::std::uintptr_t kRva_SetLookAt = 0xF7B7BA0u;
    static constexpr ::std::uintptr_t kRva_SetFollow = 0xF7B7C70u;
    static constexpr ::std::uintptr_t kRva_SetFov = 0xF7B7D40u;
    static constexpr ::std::uintptr_t kRva_SetTrackedOffset = 0xF7B7E20u;
    static constexpr ::std::uintptr_t kRva_AddTrackedOffset = 0xF7B7EA0u;
    static constexpr ::std::uintptr_t kRva_SetScreenXY = 0xF7B7F20u;
    static constexpr ::std::uintptr_t kRva_SetOrbitalTransposerFollowOffset = 0xF7B7FA0u;
    static constexpr ::std::uintptr_t kRva_SetAutoFitScreenEnabled = 0xF7B8020u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7B8080u;
    static constexpr ::std::uintptr_t kRva_NDEOHEHBFLL = 0xF7B81A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DVirtualCameraBase_TypeDefinitionIndex = 83672u;
#pragma pack(push, 1)
class UI3DVirtualCameraBase : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* ActiveChanged; // 0x18
    ::System::String* m_Key; // 0x20
    ::RPG::GameCore::UI3DCameraStateBase* IECNGOFLCFM; // 0x28
    ::System::Boolean FMNEEONAMNO; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7B7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xF7B6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraState = ::RPG::GameCore::UI3DCameraStateBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraState { static constexpr ::std::uintptr_t rva = 0xF7B6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraState"; using Fn = Fn_get_CameraState; };
    ::RPG::GameCore::UI3DCameraStateBase* get_CameraState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_CAMERASTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UI3DCameraStateBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_CAMERASTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindCameraState = ::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraStateBase*, const ::MethodInfo*);
    struct Hook_BindCameraState { static constexpr ::std::uintptr_t rva = 0xF7B7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCameraState"; using Fn = Fn_BindCameraState; };
    ::System::Void BindCameraState(::RPG::GameCore::UI3DCameraStateBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_BINDCAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UI3DCameraStateBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_BINDCAMERASTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xF7B7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ActiveChanged { static constexpr ::std::uintptr_t rva = 0xF7B7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ActiveChanged"; using Fn = Fn_add_ActiveChanged; };
    ::System::Void add_ActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADD_ACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADD_ACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ActiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ActiveChanged { static constexpr ::std::uintptr_t rva = 0xF7B7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ActiveChanged"; using Fn = Fn_remove_ActiveChanged; };
    ::System::Void remove_ActiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_REMOVE_ACTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_REMOVE_ACTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetLookAt { static constexpr ::std::uintptr_t rva = 0xF7B7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLookAt"; using Fn = Fn_SetLookAt; };
    ::System::Void SetLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFollow = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetFollow { static constexpr ::std::uintptr_t rva = 0xF7B7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollow"; using Fn = Fn_SetFollow; };
    ::System::Void SetFollow(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFov = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFov { static constexpr ::std::uintptr_t rva = 0xF7B7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFov"; using Fn = Fn_SetFov; };
    ::System::Void SetFov(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETFOV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrackedOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetTrackedOffset { static constexpr ::std::uintptr_t rva = 0xF7B7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackedOffset"; using Fn = Fn_SetTrackedOffset; };
    ::System::Void SetTrackedOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETTRACKEDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETTRACKEDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTrackedOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddTrackedOffset { static constexpr ::std::uintptr_t rva = 0xF7B7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTrackedOffset"; using Fn = Fn_AddTrackedOffset; };
    ::System::Void AddTrackedOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADDTRACKEDOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ADDTRACKEDOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScreenXY = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetScreenXY { static constexpr ::std::uintptr_t rva = 0xF7B7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScreenXY"; using Fn = Fn_SetScreenXY; };
    ::System::Void SetScreenXY(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETSCREENXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETSCREENXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrbitalTransposerFollowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetOrbitalTransposerFollowOffset { static constexpr ::std::uintptr_t rva = 0xF7B7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrbitalTransposerFollowOffset"; using Fn = Fn_SetOrbitalTransposerFollowOffset; };
    ::System::Void SetOrbitalTransposerFollowOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETORBITALTRANSPOSERFOLLOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoFitScreenEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoFitScreenEnabled { static constexpr ::std::uintptr_t rva = 0xF7B8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoFitScreenEnabled"; using Fn = Fn_SetAutoFitScreenEnabled; };
    ::System::Void SetAutoFitScreenEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETAUTOFITSCREENENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_SETAUTOFITSCREENENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7B8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDEOHEHBFLL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDEOHEHBFLL { static constexpr ::std::uintptr_t rva = 0xF7B81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEOHEHBFLL"; using Fn = Fn_NDEOHEHBFLL; };
    ::System::Void NDEOHEHBFLL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_NDEOHEHBFLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3D_UI3DVIRTUALCAMERABASE_NDEOHEHBFLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DVirtualCameraBase) == 0x38, "UI3DVirtualCameraBase size mismatch");
static_assert(offsetof(UI3DVirtualCameraBase, ActiveChanged) == 0x18, "UI3DVirtualCameraBase.ActiveChanged offset mismatch");
static_assert(offsetof(UI3DVirtualCameraBase, m_Key) == 0x20, "UI3DVirtualCameraBase.m_Key offset mismatch");
static_assert(offsetof(UI3DVirtualCameraBase, IECNGOFLCFM) == 0x28, "UI3DVirtualCameraBase.IECNGOFLCFM offset mismatch");
static_assert(offsetof(UI3DVirtualCameraBase, FMNEEONAMNO) == 0x30, "UI3DVirtualCameraBase.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3D
