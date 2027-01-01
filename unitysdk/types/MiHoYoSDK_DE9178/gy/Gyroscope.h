#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0x1670)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0x2832210)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0x1690)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0x104260)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x2020)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x2B410)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0x30737C0)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0x3EABF10)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0xEF800)

namespace CloudGame::MailBox::GameControl {
namespace offsets {
struct Gyroscope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7574u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rotationRate_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__rotationRateUnbiased_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField__gravity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__userAcceleration_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField__attitude_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_rotationRate = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_rotationRate = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_rotationRateUnbiased = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_rotationRateUnbiased = 0x104260u;
    static constexpr ::std::uintptr_t kRva_get_gravity = 0x2020u;
    static constexpr ::std::uintptr_t kRva_set_gravity = 0x2B410u;
    static constexpr ::std::uintptr_t kRva_get_userAcceleration = 0x30737C0u;
    static constexpr ::std::uintptr_t kRva_set_userAcceleration = 0x3EABF10u;
    static constexpr ::std::uintptr_t kRva_get_attitude = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_set_attitude = 0xEF800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Gyroscope_TypeDefinitionIndex = 7574u;
#pragma pack(push, 1)
struct Gyroscope {
    ::UnityEngine::Vector3 _rotationRate_k_u_BackingField; // 0x0
    ::UnityEngine::Vector3 _rotationRateUnbiased_k_u_BackingField; // 0xC
    ::UnityEngine::Vector3 _gravity_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 _userAcceleration_k_u_BackingField; // 0x24
    ::UnityEngine::Quaternion _attitude_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_rotationRate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationRate { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRate"; using Fn = Fn_get_rotationRate; };
    ::UnityEngine::Vector3 get_rotationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationRate = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rotationRate { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationRate"; using Fn = Fn_set_rotationRate; };
    ::System::Void set_rotationRate(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotationRateUnbiased = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRateUnbiased"; using Fn = Fn_get_rotationRateUnbiased; };
    ::UnityEngine::Vector3 get_rotationRateUnbiased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotationRateUnbiased = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotationRateUnbiased"; using Fn = Fn_set_rotationRateUnbiased; };
    ::System::Void set_rotationRateUnbiased(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ROTATIONRATEUNBIASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravity { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity"; using Fn = Fn_get_gravity; };
    ::UnityEngine::Vector3 get_gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gravity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_gravity { static constexpr ::std::uintptr_t rva = 0x2B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gravity"; using Fn = Fn_set_gravity; };
    ::System::Void set_gravity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_GRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_GRAVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_userAcceleration = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_userAcceleration { static constexpr ::std::uintptr_t rva = 0x30737C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userAcceleration"; using Fn = Fn_get_userAcceleration; };
    ::UnityEngine::Vector3 get_userAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_USERACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_USERACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_userAcceleration = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_userAcceleration { static constexpr ::std::uintptr_t rva = 0x3EABF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_userAcceleration"; using Fn = Fn_set_userAcceleration; };
    ::System::Void set_userAcceleration(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_USERACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_USERACCELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attitude = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_attitude { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attitude"; using Fn = Fn_get_attitude; };
    ::UnityEngine::Quaternion get_attitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ATTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_GET_ATTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_attitude = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_attitude { static constexpr ::std::uintptr_t rva = 0xEF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_attitude"; using Fn = Fn_set_attitude; };
    ::System::Void set_attitude(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ATTITUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_GAMECONTROL_GYROSCOPE_SET_ATTITUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Gyroscope) == 0x40, "Gyroscope size mismatch");
static_assert(offsetof(Gyroscope, _rotationRate_k_u_BackingField) == 0x0, "Gyroscope._rotationRate_k_u_BackingField offset mismatch");
static_assert(offsetof(Gyroscope, _rotationRateUnbiased_k_u_BackingField) == 0xC, "Gyroscope._rotationRateUnbiased_k_u_BackingField offset mismatch");
static_assert(offsetof(Gyroscope, _gravity_k_u_BackingField) == 0x18, "Gyroscope._gravity_k_u_BackingField offset mismatch");
static_assert(offsetof(Gyroscope, _userAcceleration_k_u_BackingField) == 0x24, "Gyroscope._userAcceleration_k_u_BackingField offset mismatch");
static_assert(offsetof(Gyroscope, _attitude_k_u_BackingField) == 0x30, "Gyroscope._attitude_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox::GameControl
