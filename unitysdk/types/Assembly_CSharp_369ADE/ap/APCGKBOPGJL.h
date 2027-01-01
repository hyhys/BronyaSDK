#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define APCGKBOPGJL_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define APCGKBOPGJL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFF60)
#define APCGKBOPGJL_GET_SPECIFICPATHIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define APCGKBOPGJL_SET_SPECIFICPATHIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xB540)
#define APCGKBOPGJL_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define APCGKBOPGJL_SET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define APCGKBOPGJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307CD50)
#define APCGKBOPGJL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307CD60)
#define APCGKBOPGJL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1767B5B0)
#define APCGKBOPGJL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1767B5D0)
#define APCGKBOPGJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307CD80)
#define APCGKBOPGJL_EQUALS_OFFSET UNITYSDK_OFFSET(0x307CD90)
#define APCGKBOPGJL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307CDC0)
#define APCGKBOPGJL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace offsets {
struct APCGKBOPGJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54185u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecificPathIdentifier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_EnhancedID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_SpecificPathIdentifier = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_SpecificPathIdentifier = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307CD50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x307CD60u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1767B5B0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1767B5D0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307CD80u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307CD90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307CDC0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCGKBOPGJL_TypeDefinitionIndex = 54185u;
#pragma pack(push, 1)
struct APCGKBOPGJL {
    ::OIPMNNAHIFP m_SpecificPathIdentifier_k_u_BackingField; // 0x0
    ::System::UInt32 m_EnhancedID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIPMNNAHIFP, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIPMNNAHIFP a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SpecificPathIdentifier = ::OIPMNNAHIFP (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecificPathIdentifier { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecificPathIdentifier"; using Fn = Fn_get_SpecificPathIdentifier; };
    ::OIPMNNAHIFP get_SpecificPathIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_GET_SPECIFICPATHIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIPMNNAHIFP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_GET_SPECIFICPATHIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecificPathIdentifier = ::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_set_SpecificPathIdentifier { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecificPathIdentifier"; using Fn = Fn_set_SpecificPathIdentifier; };
    ::System::Void set_SpecificPathIdentifier(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_SET_SPECIFICPATHIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_SET_SPECIFICPATHIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedID"; using Fn = Fn_set_EnhancedID; };
    ::System::Void set_EnhancedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_SET_ENHANCEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_SET_ENHANCEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307CD50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x307CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::APCGKBOPGJL, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1767B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::APCGKBOPGJL a1, ::APCGKBOPGJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::APCGKBOPGJL, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::APCGKBOPGJL, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1767B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::APCGKBOPGJL a1, ::APCGKBOPGJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::APCGKBOPGJL, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307CD80u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307CD90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307CDC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::APCGKBOPGJL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::OIPMNNAHIFP* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCGKBOPGJL_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCGKBOPGJL_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCGKBOPGJL) == 0x8, "APCGKBOPGJL size mismatch");
static_assert(offsetof(APCGKBOPGJL, m_SpecificPathIdentifier_k_u_BackingField) == 0x0, "APCGKBOPGJL.m_SpecificPathIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(APCGKBOPGJL, m_EnhancedID_k_u_BackingField) == 0x4, "APCGKBOPGJL.m_EnhancedID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
