#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooSettlementStatisticKind.h"

#define OGIFJNCAHJK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OGIFJNCAHJK_SET_KIND_OFFSET UNITYSDK_OFFSET(0xB540)
#define OGIFJNCAHJK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OGIFJNCAHJK_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define OGIFJNCAHJK_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x3260)
#define OGIFJNCAHJK_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define OGIFJNCAHJK_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x2E6B0)
#define OGIFJNCAHJK_IBFKADEBKIH_OFFSET UNITYSDK_OFFSET(0x2E700)
#define OGIFJNCAHJK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2E770)
#define OGIFJNCAHJK_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2E780)
#define OGIFJNCAHJK_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCF37800)
#define OGIFJNCAHJK_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCF37840)
#define OGIFJNCAHJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2E7A0)
#define OGIFJNCAHJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x2E7B0)
#define OGIFJNCAHJK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2E820)

namespace offsets {
struct OGIFJNCAHJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x2E6B0u;
    static constexpr ::std::uintptr_t kRva_IBFKADEBKIH = 0x2E700u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2E770u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x2E780u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCF37800u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCF37840u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2E7A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2E7B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2E820u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGIFJNCAHJK_TypeDefinitionIndex = 87870u;
#pragma pack(push, 1)
struct OGIFJNCAHJK {
    ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind m_Kind_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Int64 m_Value_k_u_BackingField; // 0x8
    ::System::Int32 m_Order_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Kind = ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementStatisticKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int64 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x2E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBFKADEBKIH = ::OGIFJNCAHJK (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IBFKADEBKIH { static constexpr ::std::uintptr_t rva = 0x2E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBFKADEBKIH"; using Fn = Fn_IBFKADEBKIH; };
    ::OGIFJNCAHJK IBFKADEBKIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_IBFKADEBKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OGIFJNCAHJK (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_IBFKADEBKIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2E770u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x2E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::OGIFJNCAHJK, ::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCF37800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::OGIFJNCAHJK a1, ::OGIFJNCAHJK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OGIFJNCAHJK, ::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::OGIFJNCAHJK, ::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCF37840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::OGIFJNCAHJK a1, ::OGIFJNCAHJK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OGIFJNCAHJK, ::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2E7A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2E7B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2E820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OGIFJNCAHJK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGIFJNCAHJK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OGIFJNCAHJK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGIFJNCAHJK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OGIFJNCAHJK a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGIFJNCAHJK) == 0x18, "OGIFJNCAHJK size mismatch");
static_assert(offsetof(OGIFJNCAHJK, m_Kind_k_u_BackingField) == 0x0, "OGIFJNCAHJK.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIFJNCAHJK, m_Value_k_u_BackingField) == 0x8, "OGIFJNCAHJK.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(OGIFJNCAHJK, m_Order_k_u_BackingField) == 0x10, "OGIFJNCAHJK.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
