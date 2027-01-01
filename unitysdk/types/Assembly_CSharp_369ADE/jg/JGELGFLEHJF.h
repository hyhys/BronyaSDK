#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGELGFLEHJF_CTOR_OFFSET UNITYSDK_OFFSET(0x16990)
#define JGELGFLEHJF_GET_NEEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JGELGFLEHJF_SET_NEEDCOUNT_OFFSET UNITYSDK_OFFSET(0xB540)
#define JGELGFLEHJF_GET_TICKETNUM_OFFSET UNITYSDK_OFFSET(0xEE50)
#define JGELGFLEHJF_SET_TICKETNUM_OFFSET UNITYSDK_OFFSET(0xFF70)
#define JGELGFLEHJF_GET_HCOINNUM_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define JGELGFLEHJF_SET_HCOINNUM_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define JGELGFLEHJF_GET_ISAFFORDABLE_OFFSET UNITYSDK_OFFSET(0x169B0)
#define JGELGFLEHJF_SET_ISAFFORDABLE_OFFSET UNITYSDK_OFFSET(0x169C0)
#define JGELGFLEHJF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x169D0)
#define JGELGFLEHJF_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x169E0)
#define JGELGFLEHJF_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC097520)
#define JGELGFLEHJF_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC097550)
#define JGELGFLEHJF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x16A00)
#define JGELGFLEHJF_EQUALS_OFFSET UNITYSDK_OFFSET(0x16A10)
#define JGELGFLEHJF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x16A80)
#define JGELGFLEHJF_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x16AA0)

namespace offsets {
struct JGELGFLEHJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NeedCount_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_TicketNum_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_HcoinNum_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_IsAffordable_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16990u;
    static constexpr ::std::uintptr_t kRva_get_NeedCount = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_NeedCount = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_TicketNum = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_TicketNum = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_HcoinNum = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_HcoinNum = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsAffordable = 0x169B0u;
    static constexpr ::std::uintptr_t kRva_set_IsAffordable = 0x169C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x169D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x169E0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC097520u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC097550u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x16A00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x16A10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x16A80u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x16AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGELGFLEHJF_TypeDefinitionIndex = 78208u;
#pragma pack(push, 1)
struct JGELGFLEHJF {
    ::System::UInt32 m_NeedCount_k_u_BackingField; // 0x0
    ::System::UInt32 m_TicketNum_k_u_BackingField; // 0x4
    ::System::UInt32 m_HcoinNum_k_u_BackingField; // 0x8
    ::System::Boolean m_IsAffordable_k_u_BackingField; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_NeedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedCount { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedCount"; using Fn = Fn_get_NeedCount; };
    ::System::UInt32 get_NeedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_GET_NEEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_GET_NEEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NeedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NeedCount { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedCount"; using Fn = Fn_set_NeedCount; };
    ::System::Void set_NeedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_SET_NEEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_SET_NEEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TicketNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketNum { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketNum"; using Fn = Fn_get_TicketNum; };
    ::System::UInt32 get_TicketNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_GET_TICKETNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_GET_TICKETNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TicketNum { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketNum"; using Fn = Fn_set_TicketNum; };
    ::System::Void set_TicketNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_SET_TICKETNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_SET_TICKETNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HcoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HcoinNum { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HcoinNum"; using Fn = Fn_get_HcoinNum; };
    ::System::UInt32 get_HcoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_GET_HCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_GET_HCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HcoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HcoinNum { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HcoinNum"; using Fn = Fn_set_HcoinNum; };
    ::System::Void set_HcoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_SET_HCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_SET_HCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAffordable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAffordable { static constexpr ::std::uintptr_t rva = 0x169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAffordable"; using Fn = Fn_get_IsAffordable; };
    ::System::Boolean get_IsAffordable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_GET_ISAFFORDABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_GET_ISAFFORDABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAffordable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAffordable { static constexpr ::std::uintptr_t rva = 0x169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAffordable"; using Fn = Fn_set_IsAffordable; };
    ::System::Void set_IsAffordable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_SET_ISAFFORDABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_SET_ISAFFORDABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x169D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x169E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::JGELGFLEHJF, ::JGELGFLEHJF, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC097520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::JGELGFLEHJF a1, ::JGELGFLEHJF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JGELGFLEHJF, ::JGELGFLEHJF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::JGELGFLEHJF, ::JGELGFLEHJF, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC097550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::JGELGFLEHJF a1, ::JGELGFLEHJF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JGELGFLEHJF, ::JGELGFLEHJF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x16A00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x16A10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JGELGFLEHJF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x16A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JGELGFLEHJF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGELGFLEHJF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JGELGFLEHJF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x16AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGELGFLEHJF_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGELGFLEHJF_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGELGFLEHJF) == 0x10, "JGELGFLEHJF size mismatch");
static_assert(offsetof(JGELGFLEHJF, m_NeedCount_k_u_BackingField) == 0x0, "JGELGFLEHJF.m_NeedCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JGELGFLEHJF, m_TicketNum_k_u_BackingField) == 0x4, "JGELGFLEHJF.m_TicketNum_k_u_BackingField offset mismatch");
static_assert(offsetof(JGELGFLEHJF, m_HcoinNum_k_u_BackingField) == 0x8, "JGELGFLEHJF.m_HcoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(JGELGFLEHJF, m_IsAffordable_k_u_BackingField) == 0xC, "JGELGFLEHJF.m_IsAffordable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
