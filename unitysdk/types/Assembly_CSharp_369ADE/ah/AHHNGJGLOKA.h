#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLFCEMNDFDM.h"

#define AHHNGJGLOKA_CTOR_OFFSET UNITYSDK_OFFSET(0x104220)
#define AHHNGJGLOKA_GET_ROLEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AHHNGJGLOKA_SET_ROLEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xB540)
#define AHHNGJGLOKA_GET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x104240)
#define AHHNGJGLOKA_SET_PROTOTYPEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x104250)
#define AHHNGJGLOKA_GET_INSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1690)
#define AHHNGJGLOKA_SET_INSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x104260)
#define AHHNGJGLOKA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x104270)
#define AHHNGJGLOKA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x104280)
#define AHHNGJGLOKA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF588AC0)
#define AHHNGJGLOKA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF588B00)
#define AHHNGJGLOKA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1042A0)
#define AHHNGJGLOKA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1042B0)
#define AHHNGJGLOKA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x104300)
#define AHHNGJGLOKA_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x104330)

namespace offsets {
struct AHHNGJGLOKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54093u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleIdentifier_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_PrototypeIdentifier_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_InstanceIdentifier_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x104220u;
    static constexpr ::std::uintptr_t kRva_get_RoleIdentifier = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_RoleIdentifier = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_PrototypeIdentifier = 0x104240u;
    static constexpr ::std::uintptr_t kRva_set_PrototypeIdentifier = 0x104250u;
    static constexpr ::std::uintptr_t kRva_get_InstanceIdentifier = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_InstanceIdentifier = 0x104260u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x104270u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x104280u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF588AC0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF588B00u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1042A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1042B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x104300u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x104330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHHNGJGLOKA_TypeDefinitionIndex = 54093u;
#pragma pack(push, 1)
struct AHHNGJGLOKA {
    ::DNFDBKCPBNM m_RoleIdentifier_k_u_BackingField; // 0x0
    ::APCGKBOPGJL m_PrototypeIdentifier_k_u_BackingField; // 0x4
    ::MLFCEMNDFDM m_InstanceIdentifier_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DNFDBKCPBNM*, ::APCGKBOPGJL*, ::MLFCEMNDFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x104220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DNFDBKCPBNM* a1, ::APCGKBOPGJL* a2, ::MLFCEMNDFDM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, ::APCGKBOPGJL*, ::MLFCEMNDFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RoleIdentifier = ::DNFDBKCPBNM (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleIdentifier { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleIdentifier"; using Fn = Fn_get_RoleIdentifier; };
    ::DNFDBKCPBNM get_RoleIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_GET_ROLEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNFDBKCPBNM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_GET_ROLEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleIdentifier = ::System::Void (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_set_RoleIdentifier { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleIdentifier"; using Fn = Fn_set_RoleIdentifier; };
    ::System::Void set_RoleIdentifier(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_SET_ROLEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_SET_ROLEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrototypeIdentifier = ::APCGKBOPGJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x104240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrototypeIdentifier"; using Fn = Fn_get_PrototypeIdentifier; };
    ::APCGKBOPGJL get_PrototypeIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_GET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_GET_PROTOTYPEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrototypeIdentifier = ::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*);
    struct Hook_set_PrototypeIdentifier { static constexpr ::std::uintptr_t rva = 0x104250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrototypeIdentifier"; using Fn = Fn_set_PrototypeIdentifier; };
    ::System::Void set_PrototypeIdentifier(::APCGKBOPGJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_SET_PROTOTYPEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_SET_PROTOTYPEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceIdentifier = ::MLFCEMNDFDM (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceIdentifier { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceIdentifier"; using Fn = Fn_get_InstanceIdentifier; };
    ::MLFCEMNDFDM get_InstanceIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_GET_INSTANCEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MLFCEMNDFDM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_GET_INSTANCEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceIdentifier = ::System::Void (*)(void*, ::MLFCEMNDFDM, const ::MethodInfo*);
    struct Hook_set_InstanceIdentifier { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceIdentifier"; using Fn = Fn_set_InstanceIdentifier; };
    ::System::Void set_InstanceIdentifier(::MLFCEMNDFDM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_SET_INSTANCEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLFCEMNDFDM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_SET_INSTANCEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x104270u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x104280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::AHHNGJGLOKA, ::AHHNGJGLOKA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF588AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::AHHNGJGLOKA a1, ::AHHNGJGLOKA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHHNGJGLOKA, ::AHHNGJGLOKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::AHHNGJGLOKA, ::AHHNGJGLOKA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF588B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::AHHNGJGLOKA a1, ::AHHNGJGLOKA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHHNGJGLOKA, ::AHHNGJGLOKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1042A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1042B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x104300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AHHNGJGLOKA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AHHNGJGLOKA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AHHNGJGLOKA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::DNFDBKCPBNM*, ::APCGKBOPGJL*, ::MLFCEMNDFDM*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x104330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::DNFDBKCPBNM* a1, ::APCGKBOPGJL* a2, ::MLFCEMNDFDM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHNGJGLOKA_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNFDBKCPBNM*, ::APCGKBOPGJL*, ::MLFCEMNDFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHNGJGLOKA_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHHNGJGLOKA) == 0x18, "AHHNGJGLOKA size mismatch");
static_assert(offsetof(AHHNGJGLOKA, m_RoleIdentifier_k_u_BackingField) == 0x0, "AHHNGJGLOKA.m_RoleIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AHHNGJGLOKA, m_PrototypeIdentifier_k_u_BackingField) == 0x4, "AHHNGJGLOKA.m_PrototypeIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(AHHNGJGLOKA, m_InstanceIdentifier_k_u_BackingField) == 0xC, "AHHNGJGLOKA.m_InstanceIdentifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
