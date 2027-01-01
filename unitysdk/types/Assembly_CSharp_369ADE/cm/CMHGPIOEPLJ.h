#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMHGPIOEPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD2290)
#define CMHGPIOEPLJ_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0xEFD22F0)
#define CMHGPIOEPLJ_APLLCIPBJFH_OFFSET UNITYSDK_OFFSET(0xEFD2380)
#define CMHGPIOEPLJ_GET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0xEFD2410)
#define CMHGPIOEPLJ_GET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0xEFD24E0)
#define CMHGPIOEPLJ_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0xEFD25B0)
#define CMHGPIOEPLJ_GET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0xEFD2680)
#define CMHGPIOEPLJ_GET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0xEFD2750)

namespace offsets {
struct CMHGPIOEPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71445u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD2290u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0xEFD22F0u;
    static constexpr int kSlot_EJGKNIJIMLH = 4;
    static constexpr ::std::uintptr_t kRva_APLLCIPBJFH = 0xEFD2380u;
    static constexpr int kSlot_APLLCIPBJFH = 5;
    static constexpr ::std::uintptr_t kRva_get_RotationRate = 0xEFD2410u;
    static constexpr int kSlot_get_RotationRate = 6;
    static constexpr ::std::uintptr_t kRva_get_RotationRateUnbiased = 0xEFD24E0u;
    static constexpr int kSlot_get_RotationRateUnbiased = 7;
    static constexpr ::std::uintptr_t kRva_get_Gravity = 0xEFD25B0u;
    static constexpr int kSlot_get_Gravity = 8;
    static constexpr ::std::uintptr_t kRva_get_UserAcceleration = 0xEFD2680u;
    static constexpr int kSlot_get_UserAcceleration = 9;
    static constexpr ::std::uintptr_t kRva_get_Attitude = 0xEFD2750u;
    static constexpr int kSlot_get_Attitude = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMHGPIOEPLJ_TypeDefinitionIndex = 71445u;
#pragma pack(push, 1)
class CMHGPIOEPLJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0xEFD22F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJGKNIJIMLH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APLLCIPBJFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLLCIPBJFH { static constexpr ::std::uintptr_t rva = 0xEFD2380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "APLLCIPBJFH"; using Fn = Fn_APLLCIPBJFH; };
    ::System::Void APLLCIPBJFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_APLLCIPBJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_APLLCIPBJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APLLCIPBJFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_RotationRate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRate { static constexpr ::std::uintptr_t rva = 0xEFD2410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RotationRate"; using Fn = Fn_get_RotationRate; };
    ::UnityEngine::Vector3 get_RotationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_GET_ROTATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_GET_ROTATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_RotationRate() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RotationRateUnbiased = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0xEFD24E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RotationRateUnbiased"; using Fn = Fn_get_RotationRateUnbiased; };
    ::UnityEngine::Vector3 get_RotationRateUnbiased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_GET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_GET_ROTATIONRATEUNBIASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_RotationRateUnbiased() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gravity { static constexpr ::std::uintptr_t rva = 0xEFD25B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Gravity"; using Fn = Fn_get_Gravity; };
    ::UnityEngine::Vector3 get_Gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Gravity() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_UserAcceleration = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserAcceleration { static constexpr ::std::uintptr_t rva = 0xEFD2680u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UserAcceleration"; using Fn = Fn_get_UserAcceleration; };
    ::UnityEngine::Vector3 get_UserAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_GET_USERACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_GET_USERACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_UserAcceleration() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Attitude = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attitude { static constexpr ::std::uintptr_t rva = 0xEFD2750u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Attitude"; using Fn = Fn_get_Attitude; };
    ::UnityEngine::Quaternion get_Attitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMHGPIOEPLJ_GET_ATTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMHGPIOEPLJ_GET_ATTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_get_Attitude() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMHGPIOEPLJ) == 0x10, "CMHGPIOEPLJ size mismatch");
UNITYSDK_DIAG_POP
