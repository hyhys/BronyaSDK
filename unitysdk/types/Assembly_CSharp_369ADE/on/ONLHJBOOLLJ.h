#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockVisibilityHideScope.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockVisibilityIntent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockVisibilityPriority.h"

#define ONLHJBOOLLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define ONLHJBOOLLJ_GET_INTENT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define ONLHJBOOLLJ_SET_INTENT_OFFSET UNITYSDK_OFFSET(0xB540)
#define ONLHJBOOLLJ_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define ONLHJBOOLLJ_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xFF70)
#define ONLHJBOOLLJ_GET_HIDESCOPE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define ONLHJBOOLLJ_SET_HIDESCOPE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define ONLHJBOOLLJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x30220)
#define ONLHJBOOLLJ_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x30230)
#define ONLHJBOOLLJ_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD05AAE0)
#define ONLHJBOOLLJ_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD05AB20)
#define ONLHJBOOLLJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30250)
#define ONLHJBOOLLJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x30260)
#define ONLHJBOOLLJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x302D0)
#define ONLHJBOOLLJ_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x26450)

namespace offsets {
struct ONLHJBOOLLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77284u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intent_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_HideScope_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_Intent = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Intent = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_HideScope = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_HideScope = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x30220u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x30230u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD05AAE0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD05AB20u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30250u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30260u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x302D0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x26450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONLHJBOOLLJ_TypeDefinitionIndex = 77284u;
#pragma pack(push, 1)
struct ONLHJBOOLLJ {
    ::RPG::Client::OpenWorld::BlockVisibilityIntent m_Intent_k_u_BackingField; // 0x0
    ::RPG::Client::OpenWorld::BlockVisibilityPriority m_Priority_k_u_BackingField; // 0x4
    ::RPG::Client::OpenWorld::BlockVisibilityHideScope m_HideScope_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent, ::RPG::Client::OpenWorld::BlockVisibilityPriority, ::RPG::Client::OpenWorld::BlockVisibilityHideScope, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::BlockVisibilityIntent a1, ::RPG::Client::OpenWorld::BlockVisibilityPriority a2, ::RPG::Client::OpenWorld::BlockVisibilityHideScope a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent, ::RPG::Client::OpenWorld::BlockVisibilityPriority, ::RPG::Client::OpenWorld::BlockVisibilityHideScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Intent = ::RPG::Client::OpenWorld::BlockVisibilityIntent (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intent { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intent"; using Fn = Fn_get_Intent; };
    ::RPG::Client::OpenWorld::BlockVisibilityIntent get_Intent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_GET_INTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::BlockVisibilityIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_GET_INTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Intent = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent, const ::MethodInfo*);
    struct Hook_set_Intent { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Intent"; using Fn = Fn_set_Intent; };
    ::System::Void set_Intent(::RPG::Client::OpenWorld::BlockVisibilityIntent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_SET_INTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_SET_INTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::RPG::Client::OpenWorld::BlockVisibilityPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::OpenWorld::BlockVisibilityPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::BlockVisibilityPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityPriority, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::RPG::Client::OpenWorld::BlockVisibilityPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HideScope = ::RPG::Client::OpenWorld::BlockVisibilityHideScope (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideScope { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideScope"; using Fn = Fn_get_HideScope; };
    ::RPG::Client::OpenWorld::BlockVisibilityHideScope get_HideScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_GET_HIDESCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::BlockVisibilityHideScope (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_GET_HIDESCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HideScope = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityHideScope, const ::MethodInfo*);
    struct Hook_set_HideScope { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HideScope"; using Fn = Fn_set_HideScope; };
    ::System::Void set_HideScope(::RPG::Client::OpenWorld::BlockVisibilityHideScope a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_SET_HIDESCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityHideScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_SET_HIDESCOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x30220u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x30230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::ONLHJBOOLLJ, ::ONLHJBOOLLJ, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD05AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::ONLHJBOOLLJ a1, ::ONLHJBOOLLJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ONLHJBOOLLJ, ::ONLHJBOOLLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::ONLHJBOOLLJ, ::ONLHJBOOLLJ, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD05AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::ONLHJBOOLLJ a1, ::ONLHJBOOLLJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ONLHJBOOLLJ, ::ONLHJBOOLLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30250u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30260u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ONLHJBOOLLJ, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x302D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ONLHJBOOLLJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ONLHJBOOLLJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ONLHJBOOLLJ a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent*, ::RPG::Client::OpenWorld::BlockVisibilityPriority*, ::RPG::Client::OpenWorld::BlockVisibilityHideScope*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x26450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::Client::OpenWorld::BlockVisibilityIntent* a1, ::RPG::Client::OpenWorld::BlockVisibilityPriority* a2, ::RPG::Client::OpenWorld::BlockVisibilityHideScope* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONLHJBOOLLJ_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::BlockVisibilityIntent*, ::RPG::Client::OpenWorld::BlockVisibilityPriority*, ::RPG::Client::OpenWorld::BlockVisibilityHideScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONLHJBOOLLJ_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONLHJBOOLLJ) == 0xC, "ONLHJBOOLLJ size mismatch");
static_assert(offsetof(ONLHJBOOLLJ, m_Intent_k_u_BackingField) == 0x0, "ONLHJBOOLLJ.m_Intent_k_u_BackingField offset mismatch");
static_assert(offsetof(ONLHJBOOLLJ, m_Priority_k_u_BackingField) == 0x4, "ONLHJBOOLLJ.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(ONLHJBOOLLJ, m_HideScope_k_u_BackingField) == 0x8, "ONLHJBOOLLJ.m_HideScope_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
