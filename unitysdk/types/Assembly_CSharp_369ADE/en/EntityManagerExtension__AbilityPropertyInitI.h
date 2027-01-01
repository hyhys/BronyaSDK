#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_GETPROPERTYINERITTYPE_OFFSET UNITYSDK_OFFSET(0x1088B0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_HASINHERITPROPERTY_OFFSET UNITYSDK_OFFSET(0x1088C0)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_INCLUDEINHERITPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0x108930)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET UNITYSDK_OFFSET(0x108940)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x108950)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET UNITYSDK_OFFSET(0x108960)
#define RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x108970)

namespace RPG::GameCore {
namespace offsets {
struct EntityManagerExtension__AbilityPropertyInitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ability = 0x0u;
    static constexpr ::std::size_t kField_InheritAbility = 0x8u;
    static constexpr ::std::size_t kField_InheritPropertyMasks = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetPropertyIneritType = 0x1088B0u;
    static constexpr ::std::uintptr_t kRva_HasInheritProperty = 0x1088C0u;
    static constexpr ::std::uintptr_t kRva_IncludeInheritPropertyValue = 0x108930u;
    static constexpr ::std::uintptr_t kRva_AddInheritProperty = 0x108940u;
    static constexpr ::std::uintptr_t kRva_AddInheritProperty_2 = 0x108950u;
    static constexpr ::std::uintptr_t kRva_RemoveInheritProperty = 0x108960u;
    static constexpr ::std::uintptr_t kRva_RemoveInheritProperty_2 = 0x108970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityManagerExtension__AbilityPropertyInitInfo_TypeDefinitionIndex = 60137u;
#pragma pack(push, 1)
struct EntityManagerExtension__AbilityPropertyInitInfo {
    ::RPG::GameCore::TurnBasedAbilityComponent* Ability; // 0x0
    ::RPG::GameCore::TurnBasedAbilityComponent* InheritAbility; // 0x8
    ::Il2CppArray<::System::Collections::BitArray*>* InheritPropertyMasks; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetPropertyIneritType = ::RPG::GameCore::AbilityPropertyIneritType (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_GetPropertyIneritType { static constexpr ::std::uintptr_t rva = 0x1088B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyIneritType"; using Fn = Fn_GetPropertyIneritType; };
    ::RPG::GameCore::AbilityPropertyIneritType GetPropertyIneritType(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_GETPROPERTYINERITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityPropertyIneritType (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_GETPROPERTYINERITTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasInheritProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, const ::MethodInfo*);
    struct Hook_HasInheritProperty { static constexpr ::std::uintptr_t rva = 0x1088C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInheritProperty"; using Fn = Fn_HasInheritProperty; };
    ::System::Boolean HasInheritProperty(::RPG::GameCore::AbilityPropertyIneritType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_HASINHERITPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_HASINHERITPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncludeInheritPropertyValue = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_IncludeInheritPropertyValue { static constexpr ::std::uintptr_t rva = 0x108930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncludeInheritPropertyValue"; using Fn = Fn_IncludeInheritPropertyValue; };
    ::System::Void IncludeInheritPropertyValue(::RPG::GameCore::AbilityProperty a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_INCLUDEINHERITPROPERTYVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_INCLUDEINHERITPROPERTYVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddInheritProperty = ::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, const ::MethodInfo*);
    struct Hook_AddInheritProperty { static constexpr ::std::uintptr_t rva = 0x108940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInheritProperty"; using Fn = Fn_AddInheritProperty; };
    ::System::Void AddInheritProperty(::RPG::GameCore::AbilityPropertyIneritType a1, ::Il2CppArray<::RPG::GameCore::AbilityProperty>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddInheritProperty_2 = ::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_AddInheritProperty_2 { static constexpr ::std::uintptr_t rva = 0x108950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInheritProperty"; using Fn = Fn_AddInheritProperty_2; };
    ::System::Void AddInheritProperty_2(::RPG::GameCore::AbilityPropertyIneritType a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::AbilityProperty a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_ADDINHERITPROPERTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveInheritProperty = ::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, const ::MethodInfo*);
    struct Hook_RemoveInheritProperty { static constexpr ::std::uintptr_t rva = 0x108960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInheritProperty"; using Fn = Fn_RemoveInheritProperty; };
    ::System::Void RemoveInheritProperty(::RPG::GameCore::AbilityPropertyIneritType a1, ::Il2CppArray<::RPG::GameCore::AbilityProperty>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::Il2CppArray<::RPG::GameCore::AbilityProperty>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveInheritProperty_2 = ::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_RemoveInheritProperty_2 { static constexpr ::std::uintptr_t rva = 0x108970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInheritProperty"; using Fn = Fn_RemoveInheritProperty_2; };
    ::System::Void RemoveInheritProperty_2(::RPG::GameCore::AbilityPropertyIneritType a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::AbilityProperty a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityPropertyIneritType, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYMANAGEREXTENSION_ABILITYPROPERTYINITINFO_REMOVEINHERITPROPERTY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityManagerExtension__AbilityPropertyInitInfo) == 0x18, "EntityManagerExtension__AbilityPropertyInitInfo size mismatch");
static_assert(offsetof(EntityManagerExtension__AbilityPropertyInitInfo, Ability) == 0x0, "EntityManagerExtension__AbilityPropertyInitInfo.Ability offset mismatch");
static_assert(offsetof(EntityManagerExtension__AbilityPropertyInitInfo, InheritAbility) == 0x8, "EntityManagerExtension__AbilityPropertyInitInfo.InheritAbility offset mismatch");
static_assert(offsetof(EntityManagerExtension__AbilityPropertyInitInfo, InheritPropertyMasks) == 0x10, "EntityManagerExtension__AbilityPropertyInitInfo.InheritPropertyMasks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
