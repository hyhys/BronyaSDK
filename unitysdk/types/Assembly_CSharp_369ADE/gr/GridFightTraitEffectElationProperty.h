#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xE67D610)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CCTOR_OFFSET UNITYSDK_OFFSET(0xE67D690)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_TRAIT_OFFSET UNITYSDK_OFFSET(0xE67CDA0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_OVERVIEW_OFFSET UNITYSDK_OFFSET(0xE67CDF0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xE67CE60)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_SETUPTRAIT_OFFSET UNITYSDK_OFFSET(0xE67CED0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_ADDMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xE67CF20)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xE67CFD0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBASEVALUE_OFFSET UNITYSDK_OFFSET(0xE67D280)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETFINALVALUE_OFFSET UNITYSDK_OFFSET(0xE67D070)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBATTLEFINALVALUE_OFFSET UNITYSDK_OFFSET(0xE67D460)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0xE67D4C0)
#define RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE67D590)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectElationProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68357u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FormulaContext = 0x10u;
    static constexpr ::std::size_t kField_m_TraitEffect = 0x18u;
    static constexpr ::std::size_t kField_m_StarModifierSource = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_Calculator = 0x22500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE67D610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE67D690u;
    static constexpr ::std::uintptr_t kRva_get_u_Trait = 0xE67CDA0u;
    static constexpr ::std::uintptr_t kRva_get_Overview = 0xE67CDF0u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xE67CE60u;
    static constexpr ::std::uintptr_t kRva_SetupTrait = 0xE67CED0u;
    static constexpr ::std::uintptr_t kRva_AddModifierSource = 0xE67CF20u;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xE67CFD0u;
    static constexpr ::std::uintptr_t kRva_GetBaseValue = 0xE67D280u;
    static constexpr ::std::uintptr_t kRva_m_GetFinalValue = 0xE67D070u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleFinalValue = 0xE67D460u;
    static constexpr ::std::uintptr_t kRva_m_GetProperty = 0xE67D4C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAbilityComponent = 0xE67D590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitEffectElationProperty_TypeDefinitionIndex = 68357u;
#pragma pack(push, 1)
class GridFightTraitEffectElationProperty : public ::Il2CppObject {
public:
    ::IIHGOLOEGHC* m_FormulaContext; // 0x10
    ::RPG::Client::GridFightTraitElationEffect* m_TraitEffect; // 0x18
    ::DIBCHBGOKLB* m_StarModifierSource; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CIADJCABOFD** StaticGet_m_Calculator() noexcept {
        return reinterpret_cast<::CIADJCABOFD**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitEffectElationProperty_TypeDefinitionIndex, 0x22500u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE67D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE67D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_u_Trait = ::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Trait { static constexpr ::std::uintptr_t rva = 0xE67CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Trait"; using Fn = Fn_get_u_Trait; };
    ::RPG::Client::GridFightTrait* get_u_Trait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_TRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_TRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Overview = ::RPG::Client::GridFightElationTraitEffectPropertyOverview* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Overview { static constexpr ::std::uintptr_t rva = 0xE67CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Overview"; using Fn = Fn_get_Overview; };
    ::RPG::Client::GridFightElationTraitEffectPropertyOverview* get_Overview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_OVERVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationTraitEffectPropertyOverview* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_OVERVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::GridFightElationTraitEffectPropertyDetail* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xE67CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::GridFightElationTraitEffectPropertyDetail* get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_DETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationTraitEffectPropertyDetail* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupTrait = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*);
    struct Hook_SetupTrait { static constexpr ::std::uintptr_t rva = 0xE67CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupTrait"; using Fn = Fn_SetupTrait; };
    ::System::Void SetupTrait(::RPG::Client::GridFightTraitElationEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_SETUPTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_SETUPTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddModifierSource = ::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*);
    struct Hook_AddModifierSource { static constexpr ::std::uintptr_t rva = 0xE67CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifierSource"; using Fn = Fn_AddModifierSource; };
    ::System::Void AddModifierSource(::FNCAJPNHGMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_ADDMODIFIERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_ADDMODIFIERSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xE67CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBaseValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetBaseValue { static constexpr ::std::uintptr_t rva = 0xE67D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseValue"; using Fn = Fn_GetBaseValue; };
    ::RPG::GameCore::FixPoint GetBaseValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBASEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetFinalValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_m_GetFinalValue { static constexpr ::std::uintptr_t rva = 0xE67D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinalValue"; using Fn = Fn_m_GetFinalValue; };
    ::RPG::GameCore::FixPoint m_GetFinalValue(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETFINALVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBattleFinalValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook_m_GetBattleFinalValue { static constexpr ::std::uintptr_t rva = 0xE67D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleFinalValue"; using Fn = Fn_m_GetBattleFinalValue; };
    ::RPG::GameCore::FixPoint m_GetBattleFinalValue(::RPG::GameCore::AbilityProperty a1, ::RPG::Client::GridFightBattleGameContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBATTLEFINALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETBATTLEFINALVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetProperty = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook_m_GetProperty { static constexpr ::std::uintptr_t rva = 0xE67D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProperty"; using Fn = Fn_m_GetProperty; };
    ::RPG::GameCore::FixPoint m_GetProperty(::RPG::GameCore::AbilityProperty a1, ::RPG::Client::GridFightBattleGameContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AbilityProperty, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAbilityComponent = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*);
    struct Hook_m_GetAbilityComponent { static constexpr ::std::uintptr_t rva = 0xE67D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAbilityComponent"; using Fn = Fn_m_GetAbilityComponent; };
    ::RPG::GameCore::TurnBasedAbilityComponent* m_GetAbilityComponent(::RPG::Client::GridFightBattleGameContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETABILITYCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, ::RPG::Client::GridFightBattleGameContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITEFFECTELATIONPROPERTY_GETABILITYCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitEffectElationProperty) == 0x28, "GridFightTraitEffectElationProperty size mismatch");
static_assert(offsetof(GridFightTraitEffectElationProperty, m_FormulaContext) == 0x10, "GridFightTraitEffectElationProperty.m_FormulaContext offset mismatch");
static_assert(offsetof(GridFightTraitEffectElationProperty, m_TraitEffect) == 0x18, "GridFightTraitEffectElationProperty.m_TraitEffect offset mismatch");
static_assert(offsetof(GridFightTraitEffectElationProperty, m_StarModifierSource) == 0x20, "GridFightTraitEffectElationProperty.m_StarModifierSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
