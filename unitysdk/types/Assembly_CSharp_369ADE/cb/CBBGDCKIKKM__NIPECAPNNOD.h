#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBBGDCKIKKM_NIPECAPNNOD_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_STAR_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_STAR_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define CBBGDCKIKKM_NIPECAPNNOD_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xF1BC0)
#define CBBGDCKIKKM_NIPECAPNNOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF1BD0)
#define CBBGDCKIKKM_NIPECAPNNOD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF1BE0)
#define CBBGDCKIKKM_NIPECAPNNOD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD7BE0E0)
#define CBBGDCKIKKM_NIPECAPNNOD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD7BE120)
#define CBBGDCKIKKM_NIPECAPNNOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF1C00)
#define CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET UNITYSDK_OFFSET(0xF1C10)
#define CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF1C80)
#define CBBGDCKIKKM_NIPECAPNNOD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x26450)

namespace offsets {
struct CBBGDCKIKKM__NIPECAPNNOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87768u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_DefinitionID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_MIOFIFDAPDI = 0xF1BC0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF1BD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xF1BE0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD7BE0E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD7BE120u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF1C00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF1C10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF1C80u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x26450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBBGDCKIKKM__NIPECAPNNOD_TypeDefinitionIndex = 87768u;
#pragma pack(push, 1)
struct CBBGDCKIKKM__NIPECAPNNOD {
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x0
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x4
    ::System::UInt32 m_Star_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefinitionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DefinitionID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefinitionID"; using Fn = Fn_set_DefinitionID; };
    ::System::Void set_DefinitionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_SET_DEFINITIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_SET_DEFINITIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIOFIFDAPDI = ::System::Boolean (*)(void*, ::LBFHCFPEDFC*, const ::MethodInfo*);
    struct Hook_MIOFIFDAPDI { static constexpr ::std::uintptr_t rva = 0xF1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOFIFDAPDI"; using Fn = Fn_MIOFIFDAPDI; };
    ::System::Boolean MIOFIFDAPDI(::LBFHCFPEDFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_MIOFIFDAPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LBFHCFPEDFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_MIOFIFDAPDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF1BD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xF1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::CBBGDCKIKKM__NIPECAPNNOD, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD7BE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::CBBGDCKIKKM__NIPECAPNNOD a1, ::CBBGDCKIKKM__NIPECAPNNOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CBBGDCKIKKM__NIPECAPNNOD, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::CBBGDCKIKKM__NIPECAPNNOD, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD7BE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::CBBGDCKIKKM__NIPECAPNNOD a1, ::CBBGDCKIKKM__NIPECAPNNOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CBBGDCKIKKM__NIPECAPNNOD, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF1C00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF1C10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF1C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CBBGDCKIKKM__NIPECAPNNOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBBGDCKIKKM__NIPECAPNNOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CBBGDCKIKKM__NIPECAPNNOD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x26450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_NIPECAPNNOD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_NIPECAPNNOD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBBGDCKIKKM__NIPECAPNNOD) == 0xC, "CBBGDCKIKKM__NIPECAPNNOD size mismatch");
static_assert(offsetof(CBBGDCKIKKM__NIPECAPNNOD, m_InstanceID_k_u_BackingField) == 0x0, "CBBGDCKIKKM__NIPECAPNNOD.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBGDCKIKKM__NIPECAPNNOD, m_DefinitionID_k_u_BackingField) == 0x4, "CBBGDCKIKKM__NIPECAPNNOD.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(CBBGDCKIKKM__NIPECAPNNOD, m_Star_k_u_BackingField) == 0x8, "CBBGDCKIKKM__NIPECAPNNOD.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
