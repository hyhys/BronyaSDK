#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationFailureCode.h"

#define FEMBDJOIHDA_GET_CODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FEMBDJOIHDA_SET_CODE_OFFSET UNITYSDK_OFFSET(0xB540)
#define FEMBDJOIHDA_GET_RELATEDID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FEMBDJOIHDA_SET_RELATEDID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define FEMBDJOIHDA_CKKLGBJNNBJ_OFFSET UNITYSDK_OFFSET(0x17167600)
#define FEMBDJOIHDA_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3073550)
#define FEMBDJOIHDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x30735A0)
#define FEMBDJOIHDA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x30735B0)
#define FEMBDJOIHDA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x171679F0)
#define FEMBDJOIHDA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x17167A10)
#define FEMBDJOIHDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30735D0)
#define FEMBDJOIHDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x30735E0)
#define FEMBDJOIHDA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3073640)

namespace offsets {
struct FEMBDJOIHDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87861u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Code_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RelatedID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_Code = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Code = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_RelatedID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_RelatedID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_CKKLGBJNNBJ = 0x17167600u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x3073550u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x30735A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x30735B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x171679F0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x17167A10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30735D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30735E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3073640u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMBDJOIHDA_TypeDefinitionIndex = 87861u;
#pragma pack(push, 1)
struct FEMBDJOIHDA {
    ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode m_Code_k_u_BackingField; // 0x0
    ::System::UInt32 m_RelatedID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Code = ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Code { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Code"; using Fn = Fn_get_Code; };
    ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode get_Code(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_GET_CODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_GET_CODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Code = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode, const ::MethodInfo*);
    struct Hook_set_Code { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Code"; using Fn = Fn_set_Code; };
    ::System::Void set_Code(::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_SET_CODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationFailureCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_SET_CODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedID"; using Fn = Fn_get_RelatedID; };
    ::System::UInt32 get_RelatedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_GET_RELATEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_GET_RELATEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RelatedID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedID"; using Fn = Fn_set_RelatedID; };
    ::System::Void set_RelatedID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_SET_RELATEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_SET_RELATEDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKLGBJNNBJ = ::FEMBDJOIHDA (*)(const ::MethodInfo*);
    struct Hook_CKKLGBJNNBJ { static constexpr ::std::uintptr_t rva = 0x17167600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLGBJNNBJ"; using Fn = Fn_CKKLGBJNNBJ; };
    static ::FEMBDJOIHDA CKKLGBJNNBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_CKKLGBJNNBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FEMBDJOIHDA (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_CKKLGBJNNBJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x3073550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x30735A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x30735B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::FEMBDJOIHDA, ::FEMBDJOIHDA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x171679F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::FEMBDJOIHDA a1, ::FEMBDJOIHDA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FEMBDJOIHDA, ::FEMBDJOIHDA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::FEMBDJOIHDA, ::FEMBDJOIHDA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x17167A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::FEMBDJOIHDA a1, ::FEMBDJOIHDA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FEMBDJOIHDA, ::FEMBDJOIHDA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30735D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30735E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FEMBDJOIHDA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3073640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FEMBDJOIHDA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMBDJOIHDA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEMBDJOIHDA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMBDJOIHDA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FEMBDJOIHDA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMBDJOIHDA) == 0x8, "FEMBDJOIHDA size mismatch");
static_assert(offsetof(FEMBDJOIHDA, m_Code_k_u_BackingField) == 0x0, "FEMBDJOIHDA.m_Code_k_u_BackingField offset mismatch");
static_assert(offsetof(FEMBDJOIHDA, m_RelatedID_k_u_BackingField) == 0x4, "FEMBDJOIHDA.m_RelatedID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
