#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAPKPEJKIDB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6A650)
#define JAPKPEJKIDB_GET_REVENUECURRENCY_OFFSET UNITYSDK_OFFSET(0xBF6A590)
#define JAPKPEJKIDB_SET_REVENUECURRENCY_OFFSET UNITYSDK_OFFSET(0xBF6A5A0)
#define JAPKPEJKIDB_GET_LASTREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A5B0)
#define JAPKPEJKIDB_SET_LASTREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A5C0)
#define JAPKPEJKIDB_GET_CURREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A5D0)
#define JAPKPEJKIDB_SET_CURREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A5E0)
#define JAPKPEJKIDB_GET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A5F0)
#define JAPKPEJKIDB_SET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A600)
#define JAPKPEJKIDB_GET_GAINREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A610)
#define JAPKPEJKIDB_SET_GAINREVENUE_OFFSET UNITYSDK_OFFSET(0xBF6A620)
#define JAPKPEJKIDB_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xBF6A630)
#define JAPKPEJKIDB_SET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xBF6A640)

namespace offsets {
struct JAPKPEJKIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84435u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RevenueCurrency_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurRevenue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetRevenue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LastRevenue_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsLevelMax_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GainRevenue_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6A650u;
    static constexpr ::std::uintptr_t kRva_get_RevenueCurrency = 0xBF6A590u;
    static constexpr int kSlot_get_RevenueCurrency = 4;
    static constexpr ::std::uintptr_t kRva_set_RevenueCurrency = 0xBF6A5A0u;
    static constexpr ::std::uintptr_t kRva_get_LastRevenue = 0xBF6A5B0u;
    static constexpr int kSlot_get_LastRevenue = 5;
    static constexpr ::std::uintptr_t kRva_set_LastRevenue = 0xBF6A5C0u;
    static constexpr ::std::uintptr_t kRva_get_CurRevenue = 0xBF6A5D0u;
    static constexpr int kSlot_get_CurRevenue = 6;
    static constexpr ::std::uintptr_t kRva_set_CurRevenue = 0xBF6A5E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRevenue = 0xBF6A5F0u;
    static constexpr int kSlot_get_TargetRevenue = 7;
    static constexpr ::std::uintptr_t kRva_set_TargetRevenue = 0xBF6A600u;
    static constexpr ::std::uintptr_t kRva_get_GainRevenue = 0xBF6A610u;
    static constexpr int kSlot_get_GainRevenue = 8;
    static constexpr ::std::uintptr_t kRva_set_GainRevenue = 0xBF6A620u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0xBF6A630u;
    static constexpr int kSlot_get_IsLevelMax = 9;
    static constexpr ::std::uintptr_t kRva_set_IsLevelMax = 0xBF6A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAPKPEJKIDB_TypeDefinitionIndex = 84435u;
#pragma pack(push, 1)
class JAPKPEJKIDB : public ::Il2CppObject {
public:
    using JNNIGBHECLL = ::JAPKPEJKIDB__JNNIGBHECLL;
    ::DILIKOIGENM* m_RevenueCurrency_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurRevenue_k_u_BackingField; // 0x18
    ::System::UInt32 m_TargetRevenue_k_u_BackingField; // 0x1C
    ::System::UInt32 m_LastRevenue_k_u_BackingField; // 0x20
    ::System::Boolean m_IsLevelMax_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_GainRevenue_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RevenueCurrency = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevenueCurrency { static constexpr ::std::uintptr_t rva = 0xBF6A590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RevenueCurrency"; using Fn = Fn_get_RevenueCurrency; };
    ::DILIKOIGENM* get_RevenueCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_REVENUECURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_REVENUECURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DILIKOIGENM* CallVirtual_get_RevenueCurrency() {
        return ::unitysdk::invoke_virtual<::DILIKOIGENM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_RevenueCurrency = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_set_RevenueCurrency { static constexpr ::std::uintptr_t rva = 0xBF6A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevenueCurrency"; using Fn = Fn_set_RevenueCurrency; };
    ::System::Void set_RevenueCurrency(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_REVENUECURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_REVENUECURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LastRevenue"; using Fn = Fn_get_LastRevenue; };
    ::System::UInt32 get_LastRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_LASTREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_LASTREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LastRevenue() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_LastRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastRevenue"; using Fn = Fn_set_LastRevenue; };
    ::System::Void set_LastRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_LASTREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_LASTREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A5D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurRevenue"; using Fn = Fn_get_CurRevenue; };
    ::System::UInt32 get_CurRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_CURREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_CURREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurRevenue() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CurRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRevenue"; using Fn = Fn_set_CurRevenue; };
    ::System::Void set_CurRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_CURREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_CURREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TargetRevenue"; using Fn = Fn_get_TargetRevenue; };
    ::System::UInt32 get_TargetRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_TARGETREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_TARGETREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TargetRevenue() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_TargetRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRevenue"; using Fn = Fn_set_TargetRevenue; };
    ::System::Void set_TargetRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_TARGETREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_TARGETREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GainRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GainRevenue"; using Fn = Fn_get_GainRevenue; };
    ::System::UInt32 get_GainRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_GAINREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_GAINREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GainRevenue() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_GainRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GainRevenue { static constexpr ::std::uintptr_t rva = 0xBF6A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainRevenue"; using Fn = Fn_set_GainRevenue; };
    ::System::Void set_GainRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_GAINREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_GAINREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xBF6A630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLevelMax() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsLevelMax = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xBF6A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLevelMax"; using Fn = Fn_set_IsLevelMax; };
    ::System::Void set_IsLevelMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAPKPEJKIDB_SET_ISLEVELMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAPKPEJKIDB_SET_ISLEVELMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAPKPEJKIDB) == 0x30, "JAPKPEJKIDB size mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_RevenueCurrency_k_u_BackingField) == 0x10, "JAPKPEJKIDB.m_RevenueCurrency_k_u_BackingField offset mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_CurRevenue_k_u_BackingField) == 0x18, "JAPKPEJKIDB.m_CurRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_TargetRevenue_k_u_BackingField) == 0x1C, "JAPKPEJKIDB.m_TargetRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_LastRevenue_k_u_BackingField) == 0x20, "JAPKPEJKIDB.m_LastRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_IsLevelMax_k_u_BackingField) == 0x24, "JAPKPEJKIDB.m_IsLevelMax_k_u_BackingField offset mismatch");
static_assert(offsetof(JAPKPEJKIDB, m_GainRevenue_k_u_BackingField) == 0x28, "JAPKPEJKIDB.m_GainRevenue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
