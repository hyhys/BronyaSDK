#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDKBHIBBCK_CTOR_OFFSET UNITYSDK_OFFSET(0x177A7680)
#define HIDKBHIBBCK_AJBPOOJGLAH_OFFSET UNITYSDK_OFFSET(0x177A7710)
#define HIDKBHIBBCK_GET_CANRECOVERHP_OFFSET UNITYSDK_OFFSET(0x177A7750)
#define HIDKBHIBBCK_GET_LEFTREROLLTIME_OFFSET UNITYSDK_OFFSET(0x177A7760)

namespace offsets {
struct HIDKBHIBBCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJGOLLFMFH = 0x10u;
    static constexpr ::std::size_t kField_m_CanRecoverHP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LeftRerollTime_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A7680u;
    static constexpr ::std::uintptr_t kRva_AJBPOOJGLAH = 0x177A7710u;
    static constexpr ::std::uintptr_t kRva_get_CanRecoverHP = 0x177A7750u;
    static constexpr ::std::uintptr_t kRva_get_LeftRerollTime = 0x177A7760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDKBHIBBCK_TypeDefinitionIndex = 86018u;
#pragma pack(push, 1)
class HIDKBHIBBCK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* ENJGOLLFMFH; // 0x10
    ::System::Boolean m_CanRecoverHP_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_LeftRerollTime_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHLHDALAFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHLHDALAFMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDKBHIBBCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHLHDALAFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDKBHIBBCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJBPOOJGLAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AJBPOOJGLAH { static constexpr ::std::uintptr_t rva = 0x177A7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBPOOJGLAH"; using Fn = Fn_AJBPOOJGLAH; };
    ::Il2CppObject* AJBPOOJGLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDKBHIBBCK_AJBPOOJGLAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDKBHIBBCK_AJBPOOJGLAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanRecoverHP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRecoverHP { static constexpr ::std::uintptr_t rva = 0x177A7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRecoverHP"; using Fn = Fn_get_CanRecoverHP; };
    ::System::Boolean get_CanRecoverHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDKBHIBBCK_GET_CANRECOVERHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDKBHIBBCK_GET_CANRECOVERHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftRerollTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRerollTime { static constexpr ::std::uintptr_t rva = 0x177A7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRerollTime"; using Fn = Fn_get_LeftRerollTime; };
    ::System::UInt32 get_LeftRerollTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDKBHIBBCK_GET_LEFTREROLLTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDKBHIBBCK_GET_LEFTREROLLTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIDKBHIBBCK) == 0x20, "HIDKBHIBBCK size mismatch");
static_assert(offsetof(HIDKBHIBBCK, ENJGOLLFMFH) == 0x10, "HIDKBHIBBCK.ENJGOLLFMFH offset mismatch");
static_assert(offsetof(HIDKBHIBBCK, m_CanRecoverHP_k_u_BackingField) == 0x18, "HIDKBHIBBCK.m_CanRecoverHP_k_u_BackingField offset mismatch");
static_assert(offsetof(HIDKBHIBBCK, m_LeftRerollTime_k_u_BackingField) == 0x1C, "HIDKBHIBBCK.m_LeftRerollTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
