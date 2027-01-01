#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKDOFNEOOLP_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define GKDOFNEOOLP_GET_REQUESTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define GKDOFNEOOLP_SET_REQUESTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define GKDOFNEOOLP_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0x1D40)
#define GKDOFNEOOLP_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define GKDOFNEOOLP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x307B3E0)
#define GKDOFNEOOLP_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x307B3F0)
#define GKDOFNEOOLP_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x17530280)
#define GKDOFNEOOLP_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x175302B0)
#define GKDOFNEOOLP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x307B410)
#define GKDOFNEOOLP_EQUALS_OFFSET UNITYSDK_OFFSET(0x307B420)
#define GKDOFNEOOLP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x307B490)
#define GKDOFNEOOLP_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x100000)

namespace offsets {
struct GKDOFNEOOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequesterRuntimeID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RequestID_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_get_RequesterRuntimeID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_RequesterRuntimeID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RequestID = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_RequestID = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x307B3E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x307B3F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x17530280u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x175302B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x307B410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x307B420u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x307B490u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x100000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKDOFNEOOLP_TypeDefinitionIndex = 82502u;
#pragma pack(push, 1)
struct GKDOFNEOOLP {
    ::System::Int32 m_RequesterRuntimeID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_RequestID_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RequesterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequesterRuntimeID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequesterRuntimeID"; using Fn = Fn_get_RequesterRuntimeID; };
    ::System::Int32 get_RequesterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_GET_REQUESTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_GET_REQUESTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequesterRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RequesterRuntimeID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequesterRuntimeID"; using Fn = Fn_set_RequesterRuntimeID; };
    ::System::Void set_RequesterRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_SET_REQUESTERRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_SET_REQUESTERRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestID { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestID"; using Fn = Fn_get_RequestID; };
    ::System::String* get_RequestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_GET_REQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_GET_REQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RequestID { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestID"; using Fn = Fn_set_RequestID; };
    ::System::Void set_RequestID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_SET_REQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_SET_REQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x307B3E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x307B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::GKDOFNEOOLP, ::GKDOFNEOOLP, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x17530280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::GKDOFNEOOLP a1, ::GKDOFNEOOLP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GKDOFNEOOLP, ::GKDOFNEOOLP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::GKDOFNEOOLP, ::GKDOFNEOOLP, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x175302B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::GKDOFNEOOLP a1, ::GKDOFNEOOLP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GKDOFNEOOLP, ::GKDOFNEOOLP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x307B410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x307B420u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GKDOFNEOOLP, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x307B490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GKDOFNEOOLP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GKDOFNEOOLP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GKDOFNEOOLP a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Int32*, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x100000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Int32* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDOFNEOOLP_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDOFNEOOLP_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKDOFNEOOLP) == 0x10, "GKDOFNEOOLP size mismatch");
static_assert(offsetof(GKDOFNEOOLP, m_RequesterRuntimeID_k_u_BackingField) == 0x0, "GKDOFNEOOLP.m_RequesterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(GKDOFNEOOLP, m_RequestID_k_u_BackingField) == 0x8, "GKDOFNEOOLP.m_RequestID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
