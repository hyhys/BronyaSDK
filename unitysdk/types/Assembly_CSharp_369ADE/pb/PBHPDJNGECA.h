#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABMNAENMFJL.h"

#define PBHPDJNGECA_CTOR_OFFSET UNITYSDK_OFFSET(0x30E80)
#define PBHPDJNGECA_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x1D30)
#define PBHPDJNGECA_SET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define PBHPDJNGECA_GET_RULEPROVIDER_OFFSET UNITYSDK_OFFSET(0x1D40)
#define PBHPDJNGECA_SET_RULEPROVIDER_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define PBHPDJNGECA_GET_UPGRADE_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define PBHPDJNGECA_SET_UPGRADE_OFFSET UNITYSDK_OFFSET(0x9AE0)
#define PBHPDJNGECA_GET_ISUPGRADED_OFFSET UNITYSDK_OFFSET(0x1AD10)
#define PBHPDJNGECA_SET_ISUPGRADED_OFFSET UNITYSDK_OFFSET(0x30EB0)
#define PBHPDJNGECA_GET_ORIGINVERSION_OFFSET UNITYSDK_OFFSET(0x15E40)
#define PBHPDJNGECA_SET_ORIGINVERSION_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define PBHPDJNGECA_GET_USINGRULEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x191C0)
#define PBHPDJNGECA_SET_USINGRULEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define PBHPDJNGECA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x30EE0)
#define PBHPDJNGECA_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x30EF0)
#define PBHPDJNGECA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD103110)
#define PBHPDJNGECA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD103160)
#define PBHPDJNGECA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30F10)
#define PBHPDJNGECA_EQUALS_OFFSET UNITYSDK_OFFSET(0x30F20)
#define PBHPDJNGECA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30FA0)
#define PBHPDJNGECA_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x30FE0)

namespace offsets {
struct PBHPDJNGECA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65478u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Origin_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_RuleProvider_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Upgrade_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUpgraded_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OriginVersion_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_UsingRuleIdentifier_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30E80u;
    static constexpr ::std::uintptr_t kRva_get_Origin = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Origin = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_RuleProvider = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_RuleProvider = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Upgrade = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_Upgrade = 0x9AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgraded = 0x1AD10u;
    static constexpr ::std::uintptr_t kRva_set_IsUpgraded = 0x30EB0u;
    static constexpr ::std::uintptr_t kRva_get_OriginVersion = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_set_OriginVersion = 0x30EC0u;
    static constexpr ::std::uintptr_t kRva_get_UsingRuleIdentifier = 0x191C0u;
    static constexpr ::std::uintptr_t kRva_set_UsingRuleIdentifier = 0x30ED0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x30EE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x30EF0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD103110u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD103160u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30F10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30F20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30FA0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x30FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBHPDJNGECA_TypeDefinitionIndex = 65478u;
#pragma pack(push, 1)
struct PBHPDJNGECA {
    ::RPG::AvatarSystem::IAvatar* m_Origin_k_u_BackingField; // 0x0
    ::FHJJGNMOELH* m_RuleProvider_k_u_BackingField; // 0x8
    ::RPG::AvatarSystem::Avatar* m_Upgrade_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUpgraded_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_OriginVersion_k_u_BackingField; // 0x1C
    ::ABMNAENMFJL m_UsingRuleIdentifier_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FHJJGNMOELH*, ::RPG::AvatarSystem::Avatar*, ::System::Boolean, ::System::UInt32, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::FHJJGNMOELH* a2, ::RPG::AvatarSystem::Avatar* a3, ::System::Boolean a4, ::System::UInt32 a5, ::ABMNAENMFJL* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FHJJGNMOELH*, ::RPG::AvatarSystem::Avatar*, ::System::Boolean, ::System::UInt32, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Origin = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Origin { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Origin"; using Fn = Fn_get_Origin; };
    ::RPG::AvatarSystem::IAvatar* get_Origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_ORIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Origin = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Origin { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Origin"; using Fn = Fn_set_Origin; };
    ::System::Void set_Origin(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_ORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_ORIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuleProvider = ::FHJJGNMOELH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuleProvider { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuleProvider"; using Fn = Fn_get_RuleProvider; };
    ::FHJJGNMOELH* get_RuleProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_RULEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHJJGNMOELH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_RULEPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuleProvider = ::System::Void (*)(void*, ::FHJJGNMOELH*, const ::MethodInfo*);
    struct Hook_set_RuleProvider { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuleProvider"; using Fn = Fn_set_RuleProvider; };
    ::System::Void set_RuleProvider(::FHJJGNMOELH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_RULEPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHJJGNMOELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_RULEPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Upgrade = ::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgrade { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Upgrade"; using Fn = Fn_get_Upgrade; };
    ::RPG::AvatarSystem::Avatar* get_Upgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_UPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_UPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Upgrade = ::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*);
    struct Hook_set_Upgrade { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Upgrade"; using Fn = Fn_set_Upgrade; };
    ::System::Void set_Upgrade(::RPG::AvatarSystem::Avatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_UPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_UPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUpgraded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgraded { static constexpr ::std::uintptr_t rva = 0x1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgraded"; using Fn = Fn_get_IsUpgraded; };
    ::System::Boolean get_IsUpgraded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_ISUPGRADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_ISUPGRADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUpgraded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUpgraded { static constexpr ::std::uintptr_t rva = 0x30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUpgraded"; using Fn = Fn_set_IsUpgraded; };
    ::System::Void set_IsUpgraded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_ISUPGRADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_ISUPGRADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginVersion { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginVersion"; using Fn = Fn_get_OriginVersion; };
    ::System::UInt32 get_OriginVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_ORIGINVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_ORIGINVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginVersion { static constexpr ::std::uintptr_t rva = 0x30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginVersion"; using Fn = Fn_set_OriginVersion; };
    ::System::Void set_OriginVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_ORIGINVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_ORIGINVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsingRuleIdentifier = ::ABMNAENMFJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsingRuleIdentifier { static constexpr ::std::uintptr_t rva = 0x191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsingRuleIdentifier"; using Fn = Fn_get_UsingRuleIdentifier; };
    ::ABMNAENMFJL get_UsingRuleIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GET_USINGRULEIDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ABMNAENMFJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GET_USINGRULEIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsingRuleIdentifier = ::System::Void (*)(void*, ::ABMNAENMFJL, const ::MethodInfo*);
    struct Hook_set_UsingRuleIdentifier { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsingRuleIdentifier"; using Fn = Fn_set_UsingRuleIdentifier; };
    ::System::Void set_UsingRuleIdentifier(::ABMNAENMFJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_SET_USINGRULEIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABMNAENMFJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_SET_USINGRULEIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x30EE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x30EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::PBHPDJNGECA, ::PBHPDJNGECA, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD103110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::PBHPDJNGECA a1, ::PBHPDJNGECA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PBHPDJNGECA, ::PBHPDJNGECA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::PBHPDJNGECA, ::PBHPDJNGECA, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD103160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::PBHPDJNGECA a1, ::PBHPDJNGECA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PBHPDJNGECA, ::PBHPDJNGECA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30F10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30F20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PBHPDJNGECA, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PBHPDJNGECA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBHPDJNGECA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PBHPDJNGECA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar**, ::FHJJGNMOELH**, ::RPG::AvatarSystem::Avatar**, ::System::Boolean*, ::System::UInt32*, ::ABMNAENMFJL*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x30FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::AvatarSystem::IAvatar** a1, ::FHJJGNMOELH** a2, ::RPG::AvatarSystem::Avatar** a3, ::System::Boolean* a4, ::System::UInt32* a5, ::ABMNAENMFJL* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHPDJNGECA_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar**, ::FHJJGNMOELH**, ::RPG::AvatarSystem::Avatar**, ::System::Boolean*, ::System::UInt32*, ::ABMNAENMFJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHPDJNGECA_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBHPDJNGECA) == 0x28, "PBHPDJNGECA size mismatch");
static_assert(offsetof(PBHPDJNGECA, m_Origin_k_u_BackingField) == 0x0, "PBHPDJNGECA.m_Origin_k_u_BackingField offset mismatch");
static_assert(offsetof(PBHPDJNGECA, m_RuleProvider_k_u_BackingField) == 0x8, "PBHPDJNGECA.m_RuleProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(PBHPDJNGECA, m_Upgrade_k_u_BackingField) == 0x10, "PBHPDJNGECA.m_Upgrade_k_u_BackingField offset mismatch");
static_assert(offsetof(PBHPDJNGECA, m_IsUpgraded_k_u_BackingField) == 0x18, "PBHPDJNGECA.m_IsUpgraded_k_u_BackingField offset mismatch");
static_assert(offsetof(PBHPDJNGECA, m_OriginVersion_k_u_BackingField) == 0x1C, "PBHPDJNGECA.m_OriginVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(PBHPDJNGECA, m_UsingRuleIdentifier_k_u_BackingField) == 0x20, "PBHPDJNGECA.m_UsingRuleIdentifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
