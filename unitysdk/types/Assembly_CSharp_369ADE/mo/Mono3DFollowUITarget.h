#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONO3DFOLLOWUITARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xEB70410)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xEB6FF50)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xEB6FF60)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_CAMERA3D_OFFSET UNITYSDK_OFFSET(0xEB6FF70)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_CAMERA3D_OFFSET UNITYSDK_OFFSET(0xEB6FF80)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB6FF90)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEB700D0)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_INIT_OFFSET UNITYSDK_OFFSET(0xEB70040)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_REINITWITHCURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xEB70360)
#define RPG_CLIENT_MONO3DFOLLOWUITARGET_TRYUPDATEFOLLOWING_OFFSET UNITYSDK_OFFSET(0xEB70120)

namespace RPG::Client {
namespace offsets {
struct Mono3DFollowUITarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72115u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowTarget_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Camera3D_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OriginalPosition = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB70410u;
    static constexpr ::std::uintptr_t kRva_get_FollowTarget = 0xEB6FF50u;
    static constexpr ::std::uintptr_t kRva_set_FollowTarget = 0xEB6FF60u;
    static constexpr ::std::uintptr_t kRva_get_Camera3D = 0xEB6FF70u;
    static constexpr ::std::uintptr_t kRva_set_Camera3D = 0xEB6FF80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB6FF90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEB700D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEB70040u;
    static constexpr ::std::uintptr_t kRva_m_ReinitWithCurrentPosition = 0xEB70360u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateFollowing = 0xEB70120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mono3DFollowUITarget_TypeDefinitionIndex = 72115u;
#pragma pack(push, 1)
class Mono3DFollowUITarget : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_FollowTarget_k_u_BackingField; // 0x18
    ::UnityEngine::Camera* m_Camera3D_k_u_BackingField; // 0x20
    ::UnityEngine::Vector3 m_OriginalPosition; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB70410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowTarget = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowTarget { static constexpr ::std::uintptr_t rva = 0xEB6FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowTarget"; using Fn = Fn_get_FollowTarget; };
    ::UnityEngine::RectTransform* get_FollowTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_FOLLOWTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_FOLLOWTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowTarget = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_FollowTarget { static constexpr ::std::uintptr_t rva = 0xEB6FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowTarget"; using Fn = Fn_set_FollowTarget; };
    ::System::Void set_FollowTarget(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_FOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_FOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Camera3D = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Camera3D { static constexpr ::std::uintptr_t rva = 0xEB6FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Camera3D"; using Fn = Fn_get_Camera3D; };
    ::UnityEngine::Camera* get_Camera3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_CAMERA3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_GET_CAMERA3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Camera3D = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_Camera3D { static constexpr ::std::uintptr_t rva = 0xEB6FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Camera3D"; using Fn = Fn_set_Camera3D; };
    ::System::Void set_Camera3D(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_CAMERA3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_SET_CAMERA3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB6FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEB700D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEB70040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReinitWithCurrentPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReinitWithCurrentPosition { static constexpr ::std::uintptr_t rva = 0xEB70360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReinitWithCurrentPosition"; using Fn = Fn_m_ReinitWithCurrentPosition; };
    ::System::Void m_ReinitWithCurrentPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_REINITWITHCURRENTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_REINITWITHCURRENTPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdateFollowing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUpdateFollowing { static constexpr ::std::uintptr_t rva = 0xEB70120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateFollowing"; using Fn = Fn_m_TryUpdateFollowing; };
    ::System::Void m_TryUpdateFollowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO3DFOLLOWUITARGET_TRYUPDATEFOLLOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO3DFOLLOWUITARGET_TRYUPDATEFOLLOWING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mono3DFollowUITarget) == 0x38, "Mono3DFollowUITarget size mismatch");
static_assert(offsetof(Mono3DFollowUITarget, m_FollowTarget_k_u_BackingField) == 0x18, "Mono3DFollowUITarget.m_FollowTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(Mono3DFollowUITarget, m_Camera3D_k_u_BackingField) == 0x20, "Mono3DFollowUITarget.m_Camera3D_k_u_BackingField offset mismatch");
static_assert(offsetof(Mono3DFollowUITarget, m_OriginalPosition) == 0x28, "Mono3DFollowUITarget.m_OriginalPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
