#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBFAFOGGBCA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define JBFAFOGGBCA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JBFAFOGGBCA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xB540)
#define JBFAFOGGBCA_GET_GLOBALBUFFSKILLID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define JBFAFOGGBCA_SET_GLOBALBUFFSKILLID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define JBFAFOGGBCA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x152E0)
#define JBFAFOGGBCA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x152F0)
#define JBFAFOGGBCA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBF77060)
#define JBFAFOGGBCA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBF77080)
#define JBFAFOGGBCA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15310)
#define JBFAFOGGBCA_EQUALS_OFFSET UNITYSDK_OFFSET(0x15320)
#define JBFAFOGGBCA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x15380)
#define JBFAFOGGBCA_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace offsets {
struct JBFAFOGGBCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54176u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_GlobalBuffSkillID_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_GlobalBuffSkillID = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_GlobalBuffSkillID = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x152E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x152F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBF77060u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBF77080u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x15310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x15320u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x15380u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBFAFOGGBCA_TypeDefinitionIndex = 54176u;
#pragma pack(push, 1)
struct JBFAFOGGBCA {
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x0
    ::System::UInt32 m_GlobalBuffSkillID_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlobalBuffSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlobalBuffSkillID { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlobalBuffSkillID"; using Fn = Fn_get_GlobalBuffSkillID; };
    ::System::UInt32 get_GlobalBuffSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_GET_GLOBALBUFFSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_GET_GLOBALBUFFSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlobalBuffSkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GlobalBuffSkillID { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlobalBuffSkillID"; using Fn = Fn_set_GlobalBuffSkillID; };
    ::System::Void set_GlobalBuffSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_SET_GLOBALBUFFSKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_SET_GLOBALBUFFSKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x152E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x152F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::JBFAFOGGBCA, ::JBFAFOGGBCA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBF77060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::JBFAFOGGBCA a1, ::JBFAFOGGBCA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBFAFOGGBCA, ::JBFAFOGGBCA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::JBFAFOGGBCA, ::JBFAFOGGBCA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBF77080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::JBFAFOGGBCA a1, ::JBFAFOGGBCA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JBFAFOGGBCA, ::JBFAFOGGBCA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x15310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x15320u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JBFAFOGGBCA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x15380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JBFAFOGGBCA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBFAFOGGBCA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JBFAFOGGBCA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFAFOGGBCA_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFAFOGGBCA_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBFAFOGGBCA) == 0x8, "JBFAFOGGBCA size mismatch");
static_assert(offsetof(JBFAFOGGBCA, m_AvatarID_k_u_BackingField) == 0x0, "JBFAFOGGBCA.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(JBFAFOGGBCA, m_GlobalBuffSkillID_k_u_BackingField) == 0x4, "JBFAFOGGBCA.m_GlobalBuffSkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
