#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMNEKOLMGEM_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define LMNEKOLMGEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LMNEKOLMGEM_SET_ID_OFFSET UNITYSDK_OFFSET(0xB540)
#define LMNEKOLMGEM_CKKLGBJNNBJ_OFFSET UNITYSDK_OFFSET(0xC79A6E0)
#define LMNEKOLMGEM_COMPARETO_OFFSET UNITYSDK_OFFSET(0x22380)
#define LMNEKOLMGEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x223E0)
#define LMNEKOLMGEM_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x223F0)
#define LMNEKOLMGEM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC79A9F0)
#define LMNEKOLMGEM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC79AA10)
#define LMNEKOLMGEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x22460)
#define LMNEKOLMGEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x22470)
#define LMNEKOLMGEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x22490)
#define LMNEKOLMGEM_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF8A0)

namespace offsets {
struct LMNEKOLMGEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54178u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_CKKLGBJNNBJ = 0xC79A6E0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x22380u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x223E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x223F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC79A9F0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC79AA10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x22460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x22470u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x22490u;
    static constexpr int kSlot_Equals_2 = 5;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMNEKOLMGEM_TypeDefinitionIndex = 54178u;
#pragma pack(push, 1)
struct LMNEKOLMGEM {
    ::System::UInt32 m_ID_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKLGBJNNBJ = ::LMNEKOLMGEM (*)(const ::MethodInfo*);
    struct Hook_CKKLGBJNNBJ { static constexpr ::std::uintptr_t rva = 0xC79A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLGBJNNBJ"; using Fn = Fn_CKKLGBJNNBJ; };
    static ::LMNEKOLMGEM CKKLGBJNNBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_CKKLGBJNNBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMNEKOLMGEM (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_CKKLGBJNNBJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x22380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::LMNEKOLMGEM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::LMNEKOLMGEM a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x223E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x223F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::LMNEKOLMGEM, ::LMNEKOLMGEM, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC79A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::LMNEKOLMGEM a1, ::LMNEKOLMGEM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LMNEKOLMGEM, ::LMNEKOLMGEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::LMNEKOLMGEM, ::LMNEKOLMGEM, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC79AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::LMNEKOLMGEM a1, ::LMNEKOLMGEM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LMNEKOLMGEM, ::LMNEKOLMGEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x22460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x22470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x22490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LMNEKOLMGEM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LMNEKOLMGEM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LMNEKOLMGEM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNEKOLMGEM_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNEKOLMGEM_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMNEKOLMGEM) == 0x4, "LMNEKOLMGEM size mismatch");
static_assert(offsetof(LMNEKOLMGEM, m_ID_k_u_BackingField) == 0x0, "LMNEKOLMGEM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
