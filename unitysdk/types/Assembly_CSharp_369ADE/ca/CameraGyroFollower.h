#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAMERAGYROFOLLOWER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD3650)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBD36C0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDBD2DA0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDBD3040)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDBD3130)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATEFOLLOWING_OFFSET UNITYSDK_OFFSET(0xDBD2EA0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GETGYROOFFSET_OFFSET UNITYSDK_OFFSET(0xDBD3180)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD35A0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWCAMERA_OFFSET UNITYSDK_OFFSET(0xDBD35B0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0xDBD35C0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWOFFSET_OFFSET UNITYSDK_OFFSET(0xDBD35E0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETRANGE_OFFSET UNITYSDK_OFFSET(0xDBD35F0)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETRANGE_OFFSET UNITYSDK_OFFSET(0xDBD3600)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMIN_OFFSET UNITYSDK_OFFSET(0xDBD3610)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMIN_OFFSET UNITYSDK_OFFSET(0xDBD3620)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMAX_OFFSET UNITYSDK_OFFSET(0xDBD3630)
#define RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMAX_OFFSET UNITYSDK_OFFSET(0xDBD3640)

namespace RPG::Client {
namespace offsets {
struct CameraGyroFollower_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72073u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowCamera_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FollowOffset_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GyroOffsetRange_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_GyroOffsetLimitMin_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_GyroOffsetLimitMax_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_AcquiredGyro = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_DefaultGyroOffsetLimitMin = 0x15EB0u;
    static constexpr ::std::uint32_t kStatic_m_DefaultGyroOffsetRange = 0x15EB8u;
    static constexpr ::std::uint32_t kStatic_m_DefaultGyroOffsetLimitMax = 0x15EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD3650u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBD36C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDBD2DA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDBD3040u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDBD3130u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFollowing = 0xDBD2EA0u;
    static constexpr ::std::uintptr_t kRva_m_GetGyroOffset = 0xDBD3180u;
    static constexpr ::std::uintptr_t kRva_get_FollowCamera = 0xDBD35A0u;
    static constexpr ::std::uintptr_t kRva_set_FollowCamera = 0xDBD35B0u;
    static constexpr ::std::uintptr_t kRva_get_FollowOffset = 0xDBD35C0u;
    static constexpr ::std::uintptr_t kRva_set_FollowOffset = 0xDBD35E0u;
    static constexpr ::std::uintptr_t kRva_get_GyroOffsetRange = 0xDBD35F0u;
    static constexpr ::std::uintptr_t kRva_set_GyroOffsetRange = 0xDBD3600u;
    static constexpr ::std::uintptr_t kRva_get_GyroOffsetLimitMin = 0xDBD3610u;
    static constexpr ::std::uintptr_t kRva_set_GyroOffsetLimitMin = 0xDBD3620u;
    static constexpr ::std::uintptr_t kRva_get_GyroOffsetLimitMax = 0xDBD3630u;
    static constexpr ::std::uintptr_t kRva_set_GyroOffsetLimitMax = 0xDBD3640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraGyroFollower_TypeDefinitionIndex = 72073u;
#pragma pack(push, 1)
class CameraGyroFollower : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Camera* m_FollowCamera_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 m_FollowOffset_k_u_BackingField; // 0x20
    ::UnityEngine::Vector2 m_GyroOffsetRange_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector2 m_GyroOffsetLimitMin_k_u_BackingField; // 0x34
    ::UnityEngine::Vector2 m_GyroOffsetLimitMax_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::GyroManager* m_AcquiredGyro; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_DefaultGyroOffsetLimitMin() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(CameraGyroFollower_TypeDefinitionIndex, 0x15EB0u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_DefaultGyroOffsetRange() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(CameraGyroFollower_TypeDefinitionIndex, 0x15EB8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_m_DefaultGyroOffsetLimitMax() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(CameraGyroFollower_TypeDefinitionIndex, 0x15EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBD36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDBD2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDBD3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDBD3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFollowing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateFollowing { static constexpr ::std::uintptr_t rva = 0xDBD2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFollowing"; using Fn = Fn_m_UpdateFollowing; };
    ::System::Void m_UpdateFollowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATEFOLLOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_UPDATEFOLLOWING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGyroOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetGyroOffset { static constexpr ::std::uintptr_t rva = 0xDBD3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGyroOffset"; using Fn = Fn_m_GetGyroOffset; };
    ::UnityEngine::Vector3 m_GetGyroOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GETGYROOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GETGYROOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FollowCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowCamera { static constexpr ::std::uintptr_t rva = 0xDBD35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowCamera"; using Fn = Fn_get_FollowCamera; };
    ::UnityEngine::Camera* get_FollowCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_set_FollowCamera { static constexpr ::std::uintptr_t rva = 0xDBD35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowCamera"; using Fn = Fn_set_FollowCamera; };
    ::System::Void set_FollowCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FollowOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FollowOffset { static constexpr ::std::uintptr_t rva = 0xDBD35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FollowOffset"; using Fn = Fn_get_FollowOffset; };
    ::UnityEngine::Vector3 get_FollowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GET_FOLLOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FollowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_FollowOffset { static constexpr ::std::uintptr_t rva = 0xDBD35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FollowOffset"; using Fn = Fn_set_FollowOffset; };
    ::System::Void set_FollowOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_SET_FOLLOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GyroOffsetRange = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GyroOffsetRange { static constexpr ::std::uintptr_t rva = 0xDBD35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GyroOffsetRange"; using Fn = Fn_get_GyroOffsetRange; };
    ::UnityEngine::Vector2 get_GyroOffsetRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETRANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GyroOffsetRange = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_GyroOffsetRange { static constexpr ::std::uintptr_t rva = 0xDBD3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GyroOffsetRange"; using Fn = Fn_set_GyroOffsetRange; };
    ::System::Void set_GyroOffsetRange(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETRANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETRANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GyroOffsetLimitMin = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GyroOffsetLimitMin { static constexpr ::std::uintptr_t rva = 0xDBD3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GyroOffsetLimitMin"; using Fn = Fn_get_GyroOffsetLimitMin; };
    ::UnityEngine::Vector2 get_GyroOffsetLimitMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GyroOffsetLimitMin = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_GyroOffsetLimitMin { static constexpr ::std::uintptr_t rva = 0xDBD3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GyroOffsetLimitMin"; using Fn = Fn_set_GyroOffsetLimitMin; };
    ::System::Void set_GyroOffsetLimitMin(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GyroOffsetLimitMax = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GyroOffsetLimitMax { static constexpr ::std::uintptr_t rva = 0xDBD3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GyroOffsetLimitMax"; using Fn = Fn_get_GyroOffsetLimitMax; };
    ::UnityEngine::Vector2 get_GyroOffsetLimitMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_GET_GYROOFFSETLIMITMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GyroOffsetLimitMax = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_GyroOffsetLimitMax { static constexpr ::std::uintptr_t rva = 0xDBD3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GyroOffsetLimitMax"; using Fn = Fn_set_GyroOffsetLimitMax; };
    ::System::Void set_GyroOffsetLimitMax(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAMERAGYROFOLLOWER_SET_GYROOFFSETLIMITMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraGyroFollower) == 0x50, "CameraGyroFollower size mismatch");
static_assert(offsetof(CameraGyroFollower, m_FollowCamera_k_u_BackingField) == 0x18, "CameraGyroFollower.m_FollowCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraGyroFollower, m_FollowOffset_k_u_BackingField) == 0x20, "CameraGyroFollower.m_FollowOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraGyroFollower, m_GyroOffsetRange_k_u_BackingField) == 0x2C, "CameraGyroFollower.m_GyroOffsetRange_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraGyroFollower, m_GyroOffsetLimitMin_k_u_BackingField) == 0x34, "CameraGyroFollower.m_GyroOffsetLimitMin_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraGyroFollower, m_GyroOffsetLimitMax_k_u_BackingField) == 0x3C, "CameraGyroFollower.m_GyroOffsetLimitMax_k_u_BackingField offset mismatch");
static_assert(offsetof(CameraGyroFollower, m_AcquiredGyro) == 0x48, "CameraGyroFollower.m_AcquiredGyro offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
