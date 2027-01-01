#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNFDBKCPBNM_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define DNFDBKCPBNM_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define DNFDBKCPBNM_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define DNFDBKCPBNM_LGMKAMBPBAL_OFFSET UNITYSDK_OFFSET(0x137F1A80)
#define DNFDBKCPBNM_KJLHEHPOICD_OFFSET UNITYSDK_OFFSET(0x1EE12E0)
#define DNFDBKCPBNM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1EE12F0)
#define DNFDBKCPBNM_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1EE1300)
#define DNFDBKCPBNM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x137F1DD0)
#define DNFDBKCPBNM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x137F1B40)
#define DNFDBKCPBNM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1EE1370)
#define DNFDBKCPBNM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1EE1380)
#define DNFDBKCPBNM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1EE13A0)
#define DNFDBKCPBNM_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF8A0)

namespace offsets {
struct DNFDBKCPBNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54090u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_LGMKAMBPBAL = 0x137F1A80u;
    static constexpr ::std::uintptr_t kRva_KJLHEHPOICD = 0x1EE12E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1EE12F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x1EE1300u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x137F1DD0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x137F1B40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1EE1370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1EE1380u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1EE13A0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNFDBKCPBNM_TypeDefinitionIndex = 54090u;
#pragma pack(push, 1)
struct DNFDBKCPBNM {
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMKAMBPBAL = ::DNFDBKCPBNM (*)(const ::MethodInfo*);
    struct Hook_LGMKAMBPBAL { static constexpr ::std::uintptr_t rva = 0x137F1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMKAMBPBAL"; using Fn = Fn_LGMKAMBPBAL; };
    static ::DNFDBKCPBNM LGMKAMBPBAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_LGMKAMBPBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNFDBKCPBNM (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_LGMKAMBPBAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KJLHEHPOICD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJLHEHPOICD { static constexpr ::std::uintptr_t rva = 0x1EE12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJLHEHPOICD"; using Fn = Fn_KJLHEHPOICD; };
    ::System::Boolean KJLHEHPOICD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_KJLHEHPOICD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_KJLHEHPOICD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1EE12F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x1EE1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::DNFDBKCPBNM, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x137F1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::DNFDBKCPBNM a1, ::DNFDBKCPBNM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DNFDBKCPBNM, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::DNFDBKCPBNM, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x137F1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::DNFDBKCPBNM a1, ::DNFDBKCPBNM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DNFDBKCPBNM, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1EE1370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1EE1380u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1EE13A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DNFDBKCPBNM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFDBKCPBNM_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFDBKCPBNM_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNFDBKCPBNM) == 0x4, "DNFDBKCPBNM size mismatch");
static_assert(offsetof(DNFDBKCPBNM, m_RoleID_k_u_BackingField) == 0x0, "DNFDBKCPBNM.m_RoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
