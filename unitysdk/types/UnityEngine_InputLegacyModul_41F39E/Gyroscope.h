#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_GYROSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21616000)
#define UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21616010)
#define UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21616060)
#define UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216160B0)
#define UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21616100)
#define UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21616150)
#define UNITYENGINE_GYROSCOPE_GETENABLED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21616190)
#define UNITYENGINE_GYROSCOPE_SETENABLED_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216161A0)
#define UNITYENGINE_GYROSCOPE_SETUPDATEINTERVAL_INTERNAL_OFFSET UNITYSDK_OFFSET(0x216161B0)
#define UNITYENGINE_GYROSCOPE_GET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0x216161C0)
#define UNITYENGINE_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0x21616200)
#define UNITYENGINE_GYROSCOPE_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x21616240)
#define UNITYENGINE_GYROSCOPE_GET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0x21616280)
#define UNITYENGINE_GYROSCOPE_GET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0x216162C0)
#define UNITYENGINE_GYROSCOPE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x216162F0)
#define UNITYENGINE_GYROSCOPE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x21616300)
#define UNITYENGINE_GYROSCOPE_SET_UPDATEINTERVAL_OFFSET UNITYSDK_OFFSET(0x21616310)
#define UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616050)
#define UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216160A0)
#define UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x216160F0)
#define UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616140)
#define UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21616180)

namespace UnityEngine {
namespace offsets {
struct Gyroscope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5803u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GyroIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21616000u;
    static constexpr ::std::uintptr_t kRva_rotationRate_Internal = 0x21616010u;
    static constexpr ::std::uintptr_t kRva_rotationRateUnbiased_Internal = 0x21616060u;
    static constexpr ::std::uintptr_t kRva_gravity_Internal = 0x216160B0u;
    static constexpr ::std::uintptr_t kRva_userAcceleration_Internal = 0x21616100u;
    static constexpr ::std::uintptr_t kRva_attitude_Internal = 0x21616150u;
    static constexpr ::std::uintptr_t kRva_getEnabled_Internal = 0x21616190u;
    static constexpr ::std::uintptr_t kRva_setEnabled_Internal = 0x216161A0u;
    static constexpr ::std::uintptr_t kRva_setUpdateInterval_Internal = 0x216161B0u;
    static constexpr ::std::uintptr_t kRva_get_rotationRate = 0x216161C0u;
    static constexpr ::std::uintptr_t kRva_get_rotationRateUnbiased = 0x21616200u;
    static constexpr ::std::uintptr_t kRva_get_gravity = 0x21616240u;
    static constexpr ::std::uintptr_t kRva_get_userAcceleration = 0x21616280u;
    static constexpr ::std::uintptr_t kRva_get_attitude = 0x216162C0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x216162F0u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x21616300u;
    static constexpr ::std::uintptr_t kRva_set_updateInterval = 0x21616310u;
    static constexpr ::std::uintptr_t kRva_rotationRate_Internal_Injected = 0x21616050u;
    static constexpr ::std::uintptr_t kRva_rotationRateUnbiased_Internal_Injected = 0x216160A0u;
    static constexpr ::std::uintptr_t kRva_gravity_Internal_Injected = 0x216160F0u;
    static constexpr ::std::uintptr_t kRva_userAcceleration_Internal_Injected = 0x21616140u;
    static constexpr ::std::uintptr_t kRva_attitude_Internal_Injected = 0x21616180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Gyroscope_TypeDefinitionIndex = 5803u;
#pragma pack(push, 1)
class Gyroscope : public ::Il2CppObject {
public:
    ::System::Int32 m_GyroIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21616000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_rotationRate_Internal = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_rotationRate_Internal { static constexpr ::std::uintptr_t rva = 0x21616010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rotationRate_Internal"; using Fn = Fn_rotationRate_Internal; };
    static ::UnityEngine::Vector3 rotationRate_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rotationRateUnbiased_Internal = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_rotationRateUnbiased_Internal { static constexpr ::std::uintptr_t rva = 0x21616060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rotationRateUnbiased_Internal"; using Fn = Fn_rotationRateUnbiased_Internal; };
    static ::UnityEngine::Vector3 rotationRateUnbiased_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_gravity_Internal = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_gravity_Internal { static constexpr ::std::uintptr_t rva = 0x216160B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gravity_Internal"; using Fn = Fn_gravity_Internal; };
    static ::UnityEngine::Vector3 gravity_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_userAcceleration_Internal = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_userAcceleration_Internal { static constexpr ::std::uintptr_t rva = 0x21616100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "userAcceleration_Internal"; using Fn = Fn_userAcceleration_Internal; };
    static ::UnityEngine::Vector3 userAcceleration_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_attitude_Internal = ::UnityEngine::Quaternion (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_attitude_Internal { static constexpr ::std::uintptr_t rva = 0x21616150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "attitude_Internal"; using Fn = Fn_attitude_Internal; };
    static ::UnityEngine::Quaternion attitude_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_getEnabled_Internal = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_getEnabled_Internal { static constexpr ::std::uintptr_t rva = 0x21616190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getEnabled_Internal"; using Fn = Fn_getEnabled_Internal; };
    static ::System::Boolean getEnabled_Internal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GETENABLED_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GETENABLED_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setEnabled_Internal = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_setEnabled_Internal { static constexpr ::std::uintptr_t rva = 0x216161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setEnabled_Internal"; using Fn = Fn_setEnabled_Internal; };
    static ::System::Void setEnabled_Internal(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_SETENABLED_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_SETENABLED_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_setUpdateInterval_Internal = ::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_setUpdateInterval_Internal { static constexpr ::std::uintptr_t rva = 0x216161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setUpdateInterval_Internal"; using Fn = Fn_setUpdateInterval_Internal; };
    static ::System::Void setUpdateInterval_Internal(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_SETUPDATEINTERVAL_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_SETUPDATEINTERVAL_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_rotationRate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationRate { static constexpr ::std::uintptr_t rva = 0x216161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRate"; using Fn = Fn_get_rotationRate; };
    ::UnityEngine::Vector3 get_rotationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_ROTATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_ROTATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotationRateUnbiased = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0x21616200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationRateUnbiased"; using Fn = Fn_get_rotationRateUnbiased; };
    ::UnityEngine::Vector3 get_rotationRateUnbiased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_ROTATIONRATEUNBIASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_gravity { static constexpr ::std::uintptr_t rva = 0x21616240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gravity"; using Fn = Fn_get_gravity; };
    ::UnityEngine::Vector3 get_gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_userAcceleration = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_userAcceleration { static constexpr ::std::uintptr_t rva = 0x21616280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_userAcceleration"; using Fn = Fn_get_userAcceleration; };
    ::UnityEngine::Vector3 get_userAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_USERACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_USERACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_attitude = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_attitude { static constexpr ::std::uintptr_t rva = 0x216162C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attitude"; using Fn = Fn_get_attitude; };
    ::UnityEngine::Quaternion get_attitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_ATTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_ATTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x216162F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x21616300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_updateInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_updateInterval { static constexpr ::std::uintptr_t rva = 0x21616310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_updateInterval"; using Fn = Fn_set_updateInterval; };
    ::System::Void set_updateInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_SET_UPDATEINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_SET_UPDATEINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_rotationRate_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_rotationRate_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21616050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rotationRate_Internal_Injected"; using Fn = Fn_rotationRate_Internal_Injected; };
    static ::System::Void rotationRate_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ROTATIONRATE_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_rotationRateUnbiased_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_rotationRateUnbiased_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216160A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rotationRateUnbiased_Internal_Injected"; using Fn = Fn_rotationRateUnbiased_Internal_Injected; };
    static ::System::Void rotationRateUnbiased_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ROTATIONRATEUNBIASED_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_gravity_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_gravity_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x216160F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "gravity_Internal_Injected"; using Fn = Fn_gravity_Internal_Injected; };
    static ::System::Void gravity_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_GRAVITY_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_userAcceleration_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_userAcceleration_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21616140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "userAcceleration_Internal_Injected"; using Fn = Fn_userAcceleration_Internal_Injected; };
    static ::System::Void userAcceleration_Internal_Injected(::System::Int32 a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_USERACCELERATION_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_attitude_Internal_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_attitude_Internal_Injected { static constexpr ::std::uintptr_t rva = 0x21616180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "attitude_Internal_Injected"; using Fn = Fn_attitude_Internal_Injected; };
    static ::System::Void attitude_Internal_Injected(::System::Int32 a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GYROSCOPE_ATTITUDE_INTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Gyroscope) == 0x18, "Gyroscope size mismatch");
static_assert(offsetof(Gyroscope, m_GyroIndex) == 0x10, "Gyroscope.m_GyroIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
