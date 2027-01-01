#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xE447BF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CCTOR_OFFSET UNITYSDK_OFFSET(0xE447D10)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_SETUPTRAIT_OFFSET UNITYSDK_OFFSET(0xE4469A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_UPDATE_OFFSET UNITYSDK_OFFSET(0xE446B20)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_OVERVIEWPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0xE447070)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_DETAILPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0xE447120)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xE4471D0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xE447360)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORCOUNT_OFFSET UNITYSDK_OFFSET(0xE447440)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORTYPE_OFFSET UNITYSDK_OFFSET(0xE447580)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xE4472C0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETBASEVALUE_OFFSET UNITYSDK_OFFSET(0xE447840)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETFINALVALUE_OFFSET UNITYSDK_OFFSET(0xE447690)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE4479C0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_ISENHANCEPROPERTY_OFFSET UNITYSDK_OFFSET(0xE447AA0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETEXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xE447B60)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_PROPERTYMAP_OFFSET UNITYSDK_OFFSET(0xE447BE0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68387u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarModifierSource = 0x10u;
    static constexpr ::std::size_t kField_m_Effect = 0x18u;
    static constexpr ::std::size_t kField_m_FormulaContext = 0x20u;
    static constexpr ::std::size_t kField_m_PropertyMap_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_DetailPropertyTypes = 0x76720u;
    static constexpr ::std::uint32_t kStatic_m_Calculator = 0x76728u;
    static constexpr ::std::uint32_t kStatic_m_FactorTypes = 0x76730u;
    static constexpr ::std::uint32_t kStatic_m_ExtraPropertyTypes = 0x76738u;
    static constexpr ::std::uint32_t kStatic_m_OverviewPropertyTypes = 0x76740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE447BF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE447D10u;
    static constexpr ::std::uintptr_t kRva_SetupTrait = 0xE4469A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE446B20u;
    static constexpr ::std::uintptr_t kRva_get_OverviewPropertyCount = 0xE447070u;
    static constexpr int kSlot_get_OverviewPropertyCount = 4;
    static constexpr ::std::uintptr_t kRva_get_DetailPropertyCount = 0xE447120u;
    static constexpr int kSlot_get_DetailPropertyCount = 6;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xE4471D0u;
    static constexpr int kSlot_GetProperty = 5;
    static constexpr ::std::uintptr_t kRva_GetPropertyType = 0xE447360u;
    static constexpr int kSlot_GetPropertyType = 7;
    static constexpr ::std::uintptr_t kRva_GetPropertyFactorCount = 0xE447440u;
    static constexpr int kSlot_GetPropertyFactorCount = 8;
    static constexpr ::std::uintptr_t kRva_GetPropertyFactorType = 0xE447580u;
    static constexpr int kSlot_GetPropertyFactorType = 9;
    static constexpr ::std::uintptr_t kRva_GetProperty_2 = 0xE4472C0u;
    static constexpr int kSlot_GetProperty_2 = 10;
    static constexpr ::std::uintptr_t kRva_GetBaseValue = 0xE447840u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalValue = 0xE447690u;
    static constexpr ::std::uintptr_t kRva_m_GetAbilityComponent = 0xE4479C0u;
    static constexpr ::std::uintptr_t kRva_IsEnhanceProperty = 0xE447AA0u;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectID = 0xE447B60u;
    static constexpr ::std::uintptr_t kRva_get_PropertyMap = 0xE447BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointProperty_TypeDefinitionIndex = 68387u;
#pragma pack(push, 1)
class GridFightElationLaughPointProperty : public ::Il2CppObject {
public:
    ::NFMGBKNCDLK* m_StarModifierSource; // 0x10
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x18
    ::IIHGOLOEGHC* m_FormulaContext; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* m_PropertyMap_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AvatarPropertyType>** StaticGet_m_DetailPropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationLaughPointProperty_TypeDefinitionIndex, 0x76720u));
    }
    [[nodiscard]] static ::CIADJCABOFD** StaticGet_m_Calculator() noexcept {
        return reinterpret_cast<::CIADJCABOFD**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationLaughPointProperty_TypeDefinitionIndex, 0x76728u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::GameCore::AvatarPropertyType>*>** StaticGet_m_FactorTypes() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::Il2CppList<::RPG::GameCore::AvatarPropertyType>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationLaughPointProperty_TypeDefinitionIndex, 0x76730u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ExtraPropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationLaughPointProperty_TypeDefinitionIndex, 0x76738u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AvatarPropertyType>** StaticGet_m_OverviewPropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationLaughPointProperty_TypeDefinitionIndex, 0x76740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE447BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE447D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetupTrait = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook_SetupTrait { static constexpr ::std::uintptr_t rva = 0xE4469A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTrait"; using Fn = Fn_SetupTrait; };
    ::System::Void SetupTrait(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_SETUPTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_SETUPTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HDCJJFDLHIO*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE446B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HDCJJFDLHIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDCJJFDLHIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverviewPropertyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverviewPropertyCount { static constexpr ::std::uintptr_t rva = 0xE447070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OverviewPropertyCount"; using Fn = Fn_get_OverviewPropertyCount; };
    ::System::Int32 get_OverviewPropertyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_OVERVIEWPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_OVERVIEWPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OverviewPropertyCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DetailPropertyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailPropertyCount { static constexpr ::std::uintptr_t rva = 0xE447120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DetailPropertyCount"; using Fn = Fn_get_DetailPropertyCount; };
    ::System::Int32 get_DetailPropertyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_DETAILPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_DETAILPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_DetailPropertyCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xE4471D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetPropertyType = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyType { static constexpr ::std::uintptr_t rva = 0xE447360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetPropertyType"; using Fn = Fn_GetPropertyType; };
    ::RPG::GameCore::AvatarPropertyType GetPropertyType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_GetPropertyType(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetPropertyFactorCount = ::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyFactorCount { static constexpr ::std::uintptr_t rva = 0xE447440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetPropertyFactorCount"; using Fn = Fn_GetPropertyFactorCount; };
    ::System::Int32 GetPropertyFactorCount(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetPropertyFactorCount(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetPropertyFactorType = ::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPropertyFactorType { static constexpr ::std::uintptr_t rva = 0xE447580u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetPropertyFactorType"; using Fn = Fn_GetPropertyFactorType; };
    ::RPG::GameCore::AvatarPropertyType GetPropertyFactorType(::RPG::GameCore::AvatarPropertyType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarPropertyType (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTYFACTORTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::AvatarPropertyType CallVirtual_GetPropertyFactorType(::RPG::GameCore::AvatarPropertyType a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarPropertyType>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GetProperty_2 = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty_2 { static constexpr ::std::uintptr_t rva = 0xE4472C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty_2; };
    ::RPG::Client::GridFightRoleProperty* GetProperty_2(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty_2(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetBaseValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetBaseValue { static constexpr ::std::uintptr_t rva = 0xE447840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseValue"; using Fn = Fn_GetBaseValue; };
    ::RPG::GameCore::FixPoint GetBaseValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETBASEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFinalValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetFinalValue { static constexpr ::std::uintptr_t rva = 0xE447690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinalValue"; using Fn = Fn_m_GetFinalValue; };
    ::RPG::GameCore::FixPoint m_GetFinalValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETFINALVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAbilityComponent = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook_m_GetAbilityComponent { static constexpr ::std::uintptr_t rva = 0xE4479C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAbilityComponent"; using Fn = Fn_m_GetAbilityComponent; };
    ::RPG::GameCore::TurnBasedAbilityComponent* m_GetAbilityComponent(::RPG::Client::GridFightBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETABILITYCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETABILITYCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnhanceProperty = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IsEnhanceProperty { static constexpr ::std::uintptr_t rva = 0xE447AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnhanceProperty"; using Fn = Fn_IsEnhanceProperty; };
    ::System::Boolean IsEnhanceProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_ISENHANCEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_ISENHANCEPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraEffectID = ::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetExtraEffectID { static constexpr ::std::uintptr_t rva = 0xE447B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraEffectID"; using Fn = Fn_GetExtraEffectID; };
    ::System::UInt32 GetExtraEffectID(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETEXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GETEXTRAEFFECTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyMap = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyMap { static constexpr ::std::uintptr_t rva = 0xE447BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyMap"; using Fn = Fn_get_PropertyMap; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* get_PropertyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_PROPERTYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTPROPERTY_GET_PROPERTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointProperty) == 0x30, "GridFightElationLaughPointProperty size mismatch");
static_assert(offsetof(GridFightElationLaughPointProperty, m_StarModifierSource) == 0x10, "GridFightElationLaughPointProperty.m_StarModifierSource offset mismatch");
static_assert(offsetof(GridFightElationLaughPointProperty, m_Effect) == 0x18, "GridFightElationLaughPointProperty.m_Effect offset mismatch");
static_assert(offsetof(GridFightElationLaughPointProperty, m_FormulaContext) == 0x20, "GridFightElationLaughPointProperty.m_FormulaContext offset mismatch");
static_assert(offsetof(GridFightElationLaughPointProperty, m_PropertyMap_k_u_BackingField) == 0x28, "GridFightElationLaughPointProperty.m_PropertyMap_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
