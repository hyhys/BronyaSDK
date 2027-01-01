#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/gy/Gyroscope.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GOEGNFMOAAC_CTOR_OFFSET UNITYSDK_OFFSET(0x175D3220)
#define GOEGNFMOAAC_KNPMIIHDPAN_OFFSET UNITYSDK_OFFSET(0x175D3230)
#define GOEGNFMOAAC_EJGKNIJIMLH_OFFSET UNITYSDK_OFFSET(0x175D32E0)
#define GOEGNFMOAAC_APLLCIPBJFH_OFFSET UNITYSDK_OFFSET(0x175D32F0)
#define GOEGNFMOAAC_GET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0x175D3530)
#define GOEGNFMOAAC_SET_ROTATIONRATE_OFFSET UNITYSDK_OFFSET(0x175D3550)
#define GOEGNFMOAAC_GET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0x175D3560)
#define GOEGNFMOAAC_SET_ROTATIONRATEUNBIASED_OFFSET UNITYSDK_OFFSET(0x175D3580)
#define GOEGNFMOAAC_GET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x175D3590)
#define GOEGNFMOAAC_SET_GRAVITY_OFFSET UNITYSDK_OFFSET(0x175D35B0)
#define GOEGNFMOAAC_GET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0x175D35C0)
#define GOEGNFMOAAC_SET_USERACCELERATION_OFFSET UNITYSDK_OFFSET(0x175D35E0)
#define GOEGNFMOAAC_GET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0x175D35F0)
#define GOEGNFMOAAC_SET_ATTITUDE_OFFSET UNITYSDK_OFFSET(0x175D3600)

namespace offsets {
struct GOEGNFMOAAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71444u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RotationRateUnbiased_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UserAcceleration_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x28u;
    static constexpr ::std::size_t kField_m_Gravity_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_RotationRate_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Attitude_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D3220u;
    static constexpr ::std::uintptr_t kRva_KNPMIIHDPAN = 0x175D3230u;
    static constexpr ::std::uintptr_t kRva_EJGKNIJIMLH = 0x175D32E0u;
    static constexpr int kSlot_EJGKNIJIMLH = 4;
    static constexpr ::std::uintptr_t kRva_APLLCIPBJFH = 0x175D32F0u;
    static constexpr int kSlot_APLLCIPBJFH = 5;
    static constexpr ::std::uintptr_t kRva_get_RotationRate = 0x175D3530u;
    static constexpr int kSlot_get_RotationRate = 6;
    static constexpr ::std::uintptr_t kRva_set_RotationRate = 0x175D3550u;
    static constexpr ::std::uintptr_t kRva_get_RotationRateUnbiased = 0x175D3560u;
    static constexpr int kSlot_get_RotationRateUnbiased = 7;
    static constexpr ::std::uintptr_t kRva_set_RotationRateUnbiased = 0x175D3580u;
    static constexpr ::std::uintptr_t kRva_get_Gravity = 0x175D3590u;
    static constexpr int kSlot_get_Gravity = 8;
    static constexpr ::std::uintptr_t kRva_set_Gravity = 0x175D35B0u;
    static constexpr ::std::uintptr_t kRva_get_UserAcceleration = 0x175D35C0u;
    static constexpr int kSlot_get_UserAcceleration = 9;
    static constexpr ::std::uintptr_t kRva_set_UserAcceleration = 0x175D35E0u;
    static constexpr ::std::uintptr_t kRva_get_Attitude = 0x175D35F0u;
    static constexpr int kSlot_get_Attitude = 10;
    static constexpr ::std::uintptr_t kRva_set_Attitude = 0x175D3600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOEGNFMOAAC_TypeDefinitionIndex = 71444u;
#pragma pack(push, 1)
class GOEGNFMOAAC : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_RotationRateUnbiased_k_u_BackingField; // 0x10
    ::UnityEngine::Vector3 m_UserAcceleration_k_u_BackingField; // 0x1C
    ::System::Boolean MHEAIOMEGCA; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 m_Gravity_k_u_BackingField; // 0x2C
    ::UnityEngine::Vector3 m_RotationRate_k_u_BackingField; // 0x38
    ::UnityEngine::Quaternion m_Attitude_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNPMIIHDPAN = ::System::Void (*)(void*, ::CloudGame::MailBox::GameControl::Gyroscope, const ::MethodInfo*);
    struct Hook_KNPMIIHDPAN { static constexpr ::std::uintptr_t rva = 0x175D3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPMIIHDPAN"; using Fn = Fn_KNPMIIHDPAN; };
    ::System::Void KNPMIIHDPAN(::CloudGame::MailBox::GameControl::Gyroscope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_KNPMIIHDPAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CloudGame::MailBox::GameControl::Gyroscope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_KNPMIIHDPAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJGKNIJIMLH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJGKNIJIMLH { static constexpr ::std::uintptr_t rva = 0x175D32E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EJGKNIJIMLH"; using Fn = Fn_EJGKNIJIMLH; };
    ::System::Boolean EJGKNIJIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_EJGKNIJIMLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_EJGKNIJIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJGKNIJIMLH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_APLLCIPBJFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_APLLCIPBJFH { static constexpr ::std::uintptr_t rva = 0x175D32F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "APLLCIPBJFH"; using Fn = Fn_APLLCIPBJFH; };
    ::System::Void APLLCIPBJFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_APLLCIPBJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_APLLCIPBJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APLLCIPBJFH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_RotationRate = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRate { static constexpr ::std::uintptr_t rva = 0x175D3530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RotationRate"; using Fn = Fn_get_RotationRate; };
    ::UnityEngine::Vector3 get_RotationRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_GET_ROTATIONRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_GET_ROTATIONRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_RotationRate() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_RotationRate = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RotationRate { static constexpr ::std::uintptr_t rva = 0x175D3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationRate"; using Fn = Fn_set_RotationRate; };
    ::System::Void set_RotationRate(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_SET_ROTATIONRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_SET_ROTATIONRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotationRateUnbiased = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0x175D3560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RotationRateUnbiased"; using Fn = Fn_get_RotationRateUnbiased; };
    ::UnityEngine::Vector3 get_RotationRateUnbiased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_GET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_GET_ROTATIONRATEUNBIASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_RotationRateUnbiased() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_RotationRateUnbiased = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RotationRateUnbiased { static constexpr ::std::uintptr_t rva = 0x175D3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotationRateUnbiased"; using Fn = Fn_set_RotationRateUnbiased; };
    ::System::Void set_RotationRateUnbiased(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_SET_ROTATIONRATEUNBIASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_SET_ROTATIONRATEUNBIASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gravity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gravity { static constexpr ::std::uintptr_t rva = 0x175D3590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Gravity"; using Fn = Fn_get_Gravity; };
    ::UnityEngine::Vector3 get_Gravity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_GET_GRAVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_GET_GRAVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Gravity() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Gravity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Gravity { static constexpr ::std::uintptr_t rva = 0x175D35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gravity"; using Fn = Fn_set_Gravity; };
    ::System::Void set_Gravity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_SET_GRAVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_SET_GRAVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserAcceleration = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserAcceleration { static constexpr ::std::uintptr_t rva = 0x175D35C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_UserAcceleration"; using Fn = Fn_get_UserAcceleration; };
    ::UnityEngine::Vector3 get_UserAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_GET_USERACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_GET_USERACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_UserAcceleration() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_UserAcceleration = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_UserAcceleration { static constexpr ::std::uintptr_t rva = 0x175D35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserAcceleration"; using Fn = Fn_set_UserAcceleration; };
    ::System::Void set_UserAcceleration(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_SET_USERACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_SET_USERACCELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attitude = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attitude { static constexpr ::std::uintptr_t rva = 0x175D35F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Attitude"; using Fn = Fn_get_Attitude; };
    ::UnityEngine::Quaternion get_Attitude(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_GET_ATTITUDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_GET_ATTITUDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_get_Attitude() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Attitude = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_Attitude { static constexpr ::std::uintptr_t rva = 0x175D3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attitude"; using Fn = Fn_set_Attitude; };
    ::System::Void set_Attitude(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOEGNFMOAAC_SET_ATTITUDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOEGNFMOAAC_SET_ATTITUDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOEGNFMOAAC) == 0x58, "GOEGNFMOAAC size mismatch");
static_assert(offsetof(GOEGNFMOAAC, m_RotationRateUnbiased_k_u_BackingField) == 0x10, "GOEGNFMOAAC.m_RotationRateUnbiased_k_u_BackingField offset mismatch");
static_assert(offsetof(GOEGNFMOAAC, m_UserAcceleration_k_u_BackingField) == 0x1C, "GOEGNFMOAAC.m_UserAcceleration_k_u_BackingField offset mismatch");
static_assert(offsetof(GOEGNFMOAAC, MHEAIOMEGCA) == 0x28, "GOEGNFMOAAC.MHEAIOMEGCA offset mismatch");
static_assert(offsetof(GOEGNFMOAAC, m_Gravity_k_u_BackingField) == 0x2C, "GOEGNFMOAAC.m_Gravity_k_u_BackingField offset mismatch");
static_assert(offsetof(GOEGNFMOAAC, m_RotationRate_k_u_BackingField) == 0x38, "GOEGNFMOAAC.m_RotationRate_k_u_BackingField offset mismatch");
static_assert(offsetof(GOEGNFMOAAC, m_Attitude_k_u_BackingField) == 0x44, "GOEGNFMOAAC.m_Attitude_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
