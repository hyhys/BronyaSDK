#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA8D250)
#define RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA8CE60)

namespace RPG::GameCore {
namespace offsets {
struct RoadRashGameSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17790u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChargingAbility = 0x10u;
    static constexpr ::std::size_t kField_ReleaseChargingAbility = 0x18u;
    static constexpr ::std::size_t kField_FireProjectileCastAbility = 0x20u;
    static constexpr ::std::size_t kField_FireProjectileAbility = 0x28u;
    static constexpr ::std::size_t kField_SlamCastAbility = 0x30u;
    static constexpr ::std::size_t kField_SlamAbility = 0x38u;
    static constexpr ::std::size_t kField_UltimateAbility = 0x40u;
    static constexpr ::std::size_t kField_FireTargetSelector = 0x48u;
    static constexpr ::std::size_t kField_SlamTargetSelector = 0x50u;
    static constexpr ::std::size_t kField_Modifiers = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA8D250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA8CE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSkillConfig_TypeDefinitionIndex = 17790u;
#pragma pack(push, 1)
class RoadRashGameSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RoadRashGameAbilityConfig* ChargingAbility; // 0x10
    ::RPG::GameCore::RoadRashGameAbilityConfig* ReleaseChargingAbility; // 0x18
    ::RPG::GameCore::RoadRashGameAbilityConfig* FireProjectileCastAbility; // 0x20
    ::RPG::GameCore::RoadRashGameAbilityConfig* FireProjectileAbility; // 0x28
    ::RPG::GameCore::RoadRashGameAbilityConfig* SlamCastAbility; // 0x30
    ::RPG::GameCore::RoadRashGameAbilityConfig* SlamAbility; // 0x38
    ::RPG::GameCore::RoadRashGameAbilityConfig* UltimateAbility; // 0x40
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* FireTargetSelector; // 0x48
    ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* SlamTargetSelector; // 0x50
    ::Il2CppArray<::RPG::GameCore::RoadRashGameModifierConfig*>* Modifiers; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA8D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoadRashGameSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA8CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RoadRashGameSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RoadRashGameSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROADRASHGAMESKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSkillConfig) == 0x60, "RoadRashGameSkillConfig size mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, ChargingAbility) == 0x10, "RoadRashGameSkillConfig.ChargingAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, ReleaseChargingAbility) == 0x18, "RoadRashGameSkillConfig.ReleaseChargingAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, FireProjectileCastAbility) == 0x20, "RoadRashGameSkillConfig.FireProjectileCastAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, FireProjectileAbility) == 0x28, "RoadRashGameSkillConfig.FireProjectileAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, SlamCastAbility) == 0x30, "RoadRashGameSkillConfig.SlamCastAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, SlamAbility) == 0x38, "RoadRashGameSkillConfig.SlamAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, UltimateAbility) == 0x40, "RoadRashGameSkillConfig.UltimateAbility offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, FireTargetSelector) == 0x48, "RoadRashGameSkillConfig.FireTargetSelector offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, SlamTargetSelector) == 0x50, "RoadRashGameSkillConfig.SlamTargetSelector offset mismatch");
static_assert(offsetof(RoadRashGameSkillConfig, Modifiers) == 0x58, "RoadRashGameSkillConfig.Modifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
