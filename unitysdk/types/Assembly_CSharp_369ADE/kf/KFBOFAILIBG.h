#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarSkillTreeAnchorType.h"

#define KFBOFAILIBG_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define KFBOFAILIBG_GET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KFBOFAILIBG_SET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0xB540)
#define KFBOFAILIBG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEE50)
#define KFBOFAILIBG_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFF70)
#define KFBOFAILIBG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1ADE0)
#define KFBOFAILIBG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1ADF0)
#define KFBOFAILIBG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC301F60)
#define KFBOFAILIBG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC301F80)
#define KFBOFAILIBG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1AE10)
#define KFBOFAILIBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x1AE20)
#define KFBOFAILIBG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1AE80)
#define KFBOFAILIBG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x10000)

namespace offsets {
struct KFBOFAILIBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54193u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_AnchorType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_AnchorType = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1ADE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x1ADF0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC301F60u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC301F80u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1AE10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1AE20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1AE80u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x10000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBOFAILIBG_TypeDefinitionIndex = 54193u;
#pragma pack(push, 1)
struct KFBOFAILIBG {
    ::RPG::GameCore::AvatarSkillTreeAnchorType m_AnchorType_k_u_BackingField; // 0x0
    ::System::UInt32 m_Level_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarSkillTreeAnchorType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AnchorType = ::RPG::GameCore::AvatarSkillTreeAnchorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnchorType"; using Fn = Fn_get_AnchorType; };
    ::RPG::GameCore::AvatarSkillTreeAnchorType get_AnchorType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_GET_ANCHORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeAnchorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_GET_ANCHORTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnchorType = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*);
    struct Hook_set_AnchorType { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnchorType"; using Fn = Fn_set_AnchorType; };
    ::System::Void set_AnchorType(::RPG::GameCore::AvatarSkillTreeAnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_SET_ANCHORTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_SET_ANCHORTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1ADE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x1ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::KFBOFAILIBG, ::KFBOFAILIBG, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC301F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::KFBOFAILIBG a1, ::KFBOFAILIBG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KFBOFAILIBG, ::KFBOFAILIBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::KFBOFAILIBG, ::KFBOFAILIBG, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC301F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::KFBOFAILIBG a1, ::KFBOFAILIBG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KFBOFAILIBG, ::KFBOFAILIBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1AE10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1AE20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1AE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KFBOFAILIBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KFBOFAILIBG a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x10000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::GameCore::AvatarSkillTreeAnchorType* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBOFAILIBG_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeAnchorType*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBOFAILIBG_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBOFAILIBG) == 0x8, "KFBOFAILIBG size mismatch");
static_assert(offsetof(KFBOFAILIBG, m_AnchorType_k_u_BackingField) == 0x0, "KFBOFAILIBG.m_AnchorType_k_u_BackingField offset mismatch");
static_assert(offsetof(KFBOFAILIBG, m_Level_k_u_BackingField) == 0x4, "KFBOFAILIBG.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
