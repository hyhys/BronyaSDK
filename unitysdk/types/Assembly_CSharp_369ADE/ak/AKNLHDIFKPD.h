#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKNLHDIFKPD_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define AKNLHDIFKPD_GET_COMPLEXITY_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AKNLHDIFKPD_SET_COMPLEXITY_OFFSET UNITYSDK_OFFSET(0xB540)
#define AKNLHDIFKPD_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define AKNLHDIFKPD_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFF70)
#define AKNLHDIFKPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x306F7A0)
#define AKNLHDIFKPD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x306F7B0)
#define AKNLHDIFKPD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x16D35060)
#define AKNLHDIFKPD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x16D35080)
#define AKNLHDIFKPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x306F7D0)
#define AKNLHDIFKPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x306F7E0)
#define AKNLHDIFKPD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x306F840)
#define AKNLHDIFKPD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace offsets {
struct AKNLHDIFKPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81434u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Complexity_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_MaxCount_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Complexity = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Complexity = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x306F7A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x306F7B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x16D35060u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x16D35080u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x306F7D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x306F7E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x306F840u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKNLHDIFKPD_TypeDefinitionIndex = 81434u;
#pragma pack(push, 1)
struct AKNLHDIFKPD {
    ::System::UInt32 m_Complexity_k_u_BackingField; // 0x0
    ::System::UInt32 m_MaxCount_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Complexity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Complexity { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Complexity"; using Fn = Fn_get_Complexity; };
    ::System::UInt32 get_Complexity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_GET_COMPLEXITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_GET_COMPLEXITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Complexity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Complexity { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Complexity"; using Fn = Fn_set_Complexity; };
    ::System::Void set_Complexity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_SET_COMPLEXITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_SET_COMPLEXITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::System::UInt32 get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x306F7A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x306F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::AKNLHDIFKPD, ::AKNLHDIFKPD, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x16D35060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::AKNLHDIFKPD a1, ::AKNLHDIFKPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AKNLHDIFKPD, ::AKNLHDIFKPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::AKNLHDIFKPD, ::AKNLHDIFKPD, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x16D35080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::AKNLHDIFKPD a1, ::AKNLHDIFKPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AKNLHDIFKPD, ::AKNLHDIFKPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x306F7D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x306F7E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AKNLHDIFKPD, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x306F840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AKNLHDIFKPD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKNLHDIFKPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AKNLHDIFKPD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKNLHDIFKPD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKNLHDIFKPD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKNLHDIFKPD) == 0x8, "AKNLHDIFKPD size mismatch");
static_assert(offsetof(AKNLHDIFKPD, m_Complexity_k_u_BackingField) == 0x0, "AKNLHDIFKPD.m_Complexity_k_u_BackingField offset mismatch");
static_assert(offsetof(AKNLHDIFKPD, m_MaxCount_k_u_BackingField) == 0x4, "AKNLHDIFKPD.m_MaxCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
