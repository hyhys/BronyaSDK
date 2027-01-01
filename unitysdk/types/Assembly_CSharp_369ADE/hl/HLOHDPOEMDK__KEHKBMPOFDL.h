#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLOHDPOEMDK_KEHKBMPOFDL_CTOR_OFFSET UNITYSDK_OFFSET(0x173B0)
#define HLOHDPOEMDK_KEHKBMPOFDL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HLOHDPOEMDK_KEHKBMPOFDL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xB540)
#define HLOHDPOEMDK_KEHKBMPOFDL_GET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0x173A0)
#define HLOHDPOEMDK_KEHKBMPOFDL_SET_ISSTACKABLE_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define HLOHDPOEMDK_KEHKBMPOFDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307ED00)
#define HLOHDPOEMDK_KEHKBMPOFDL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307ED10)
#define HLOHDPOEMDK_KEHKBMPOFDL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DFD0)
#define HLOHDPOEMDK_KEHKBMPOFDL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1784DFF0)
#define HLOHDPOEMDK_KEHKBMPOFDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307ED30)
#define HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x307ED40)
#define HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307EDA0)
#define HLOHDPOEMDK_KEHKBMPOFDL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x307EDB0)

namespace offsets {
struct HLOHDPOEMDK__KEHKBMPOFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85809u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IsStackable_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_IsStackable = 0x173A0u;
    static constexpr ::std::uintptr_t kRva_set_IsStackable = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307ED00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x307ED10u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1784DFD0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1784DFF0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307ED30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307ED40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307EDA0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x307EDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOHDPOEMDK__KEHKBMPOFDL_TypeDefinitionIndex = 85809u;
#pragma pack(push, 1)
struct HLOHDPOEMDK__KEHKBMPOFDL {
    ::System::UInt32 m_Value_k_u_BackingField; // 0x0
    ::System::Boolean m_IsStackable_k_u_BackingField; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStackable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStackable { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStackable"; using Fn = Fn_get_IsStackable; };
    ::System::Boolean get_IsStackable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_GET_ISSTACKABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_GET_ISSTACKABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStackable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStackable { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStackable"; using Fn = Fn_set_IsStackable; };
    ::System::Void set_IsStackable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_SET_ISSTACKABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_SET_ISSTACKABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307ED00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x307ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::HLOHDPOEMDK__KEHKBMPOFDL, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1784DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::HLOHDPOEMDK__KEHKBMPOFDL a1, ::HLOHDPOEMDK__KEHKBMPOFDL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HLOHDPOEMDK__KEHKBMPOFDL, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::HLOHDPOEMDK__KEHKBMPOFDL, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1784DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::HLOHDPOEMDK__KEHKBMPOFDL a1, ::HLOHDPOEMDK__KEHKBMPOFDL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HLOHDPOEMDK__KEHKBMPOFDL, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307ED30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307ED40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307EDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLOHDPOEMDK__KEHKBMPOFDL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLOHDPOEMDK__KEHKBMPOFDL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLOHDPOEMDK__KEHKBMPOFDL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x307EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOHDPOEMDK_KEHKBMPOFDL_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOHDPOEMDK_KEHKBMPOFDL_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOHDPOEMDK__KEHKBMPOFDL) == 0x8, "HLOHDPOEMDK__KEHKBMPOFDL size mismatch");
static_assert(offsetof(HLOHDPOEMDK__KEHKBMPOFDL, m_Value_k_u_BackingField) == 0x0, "HLOHDPOEMDK__KEHKBMPOFDL.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(HLOHDPOEMDK__KEHKBMPOFDL, m_IsStackable_k_u_BackingField) == 0x4, "HLOHDPOEMDK__KEHKBMPOFDL.m_IsStackable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
