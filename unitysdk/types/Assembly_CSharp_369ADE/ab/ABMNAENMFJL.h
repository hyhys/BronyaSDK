#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABMNAENMFJL_CTOR_OFFSET UNITYSDK_OFFSET(0xB540)
#define ABMNAENMFJL_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xEC20)
#define ABMNAENMFJL_SET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xB540)
#define ABMNAENMFJL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF7E0)
#define ABMNAENMFJL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF7F0)
#define ABMNAENMFJL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBABBD50)
#define ABMNAENMFJL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBABBD70)
#define ABMNAENMFJL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF860)
#define ABMNAENMFJL_EQUALS_OFFSET UNITYSDK_OFFSET(0xF870)
#define ABMNAENMFJL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF890)
#define ABMNAENMFJL_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF8A0)

namespace offsets {
struct ABMNAENMFJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54197u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorldLevel_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_WorldLevel = 0xB540u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF7E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF7F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBABBD50u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBABBD70u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF860u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF870u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF890u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xF8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABMNAENMFJL_TypeDefinitionIndex = 54197u;
#pragma pack(push, 1)
struct ABMNAENMFJL {
    ::System::UInt32 m_WorldLevel_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorldLevel { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldLevel"; using Fn = Fn_set_WorldLevel; };
    ::System::Void set_WorldLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_SET_WORLDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_SET_WORLDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF7E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::ABMNAENMFJL, ::ABMNAENMFJL, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBABBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::ABMNAENMFJL a1, ::ABMNAENMFJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ABMNAENMFJL, ::ABMNAENMFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::ABMNAENMFJL, ::ABMNAENMFJL, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBABBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::ABMNAENMFJL a1, ::ABMNAENMFJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ABMNAENMFJL, ::ABMNAENMFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF860u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF870u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ABMNAENMFJL, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ABMNAENMFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ABMNAENMFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ABMNAENMFJL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABMNAENMFJL_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABMNAENMFJL_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABMNAENMFJL) == 0x4, "ABMNAENMFJL size mismatch");
static_assert(offsetof(ABMNAENMFJL, m_WorldLevel_k_u_BackingField) == 0x0, "ABMNAENMFJL.m_WorldLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
