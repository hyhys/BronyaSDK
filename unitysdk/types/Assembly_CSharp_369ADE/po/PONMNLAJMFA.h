#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PONMNLAJMFA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define PONMNLAJMFA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define PONMNLAJMFA_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x3260)
#define PONMNLAJMFA_SET_ORDER_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define PONMNLAJMFA_MLCFCDMEACG_OFFSET UNITYSDK_OFFSET(0xEF200)
#define PONMNLAJMFA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEF270)
#define PONMNLAJMFA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEF280)
#define PONMNLAJMFA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD4D2CA0)
#define PONMNLAJMFA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4D2CE0)
#define PONMNLAJMFA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEF2A0)
#define PONMNLAJMFA_EQUALS_OFFSET UNITYSDK_OFFSET(0xEF2B0)
#define PONMNLAJMFA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEF320)

namespace offsets {
struct PONMNLAJMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87866u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Order_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_Order = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_MLCFCDMEACG = 0xEF200u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEF270u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xEF280u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD4D2CA0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD4D2CE0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEF2A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEF2B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEF320u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PONMNLAJMFA_TypeDefinitionIndex = 87866u;
#pragma pack(push, 1)
struct PONMNLAJMFA {
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x0
    ::System::Int32 m_Order_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::Int32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Order = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Order { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Order"; using Fn = Fn_set_Order; };
    ::System::Void set_Order(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_SET_ORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_SET_ORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLCFCDMEACG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLCFCDMEACG { static constexpr ::std::uintptr_t rva = 0xEF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCFCDMEACG"; using Fn = Fn_MLCFCDMEACG; };
    ::System::Boolean MLCFCDMEACG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_MLCFCDMEACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_MLCFCDMEACG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEF270u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xEF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::PONMNLAJMFA, ::PONMNLAJMFA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD4D2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::PONMNLAJMFA a1, ::PONMNLAJMFA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PONMNLAJMFA, ::PONMNLAJMFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::PONMNLAJMFA, ::PONMNLAJMFA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD4D2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::PONMNLAJMFA a1, ::PONMNLAJMFA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PONMNLAJMFA, ::PONMNLAJMFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEF2A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEF2B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PONMNLAJMFA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEF320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PONMNLAJMFA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PONMNLAJMFA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PONMNLAJMFA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PONMNLAJMFA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PONMNLAJMFA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PONMNLAJMFA) == 0x18, "PONMNLAJMFA size mismatch");
static_assert(offsetof(PONMNLAJMFA, m_Text_k_u_BackingField) == 0x0, "PONMNLAJMFA.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(PONMNLAJMFA, m_Order_k_u_BackingField) == 0x10, "PONMNLAJMFA.m_Order_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
