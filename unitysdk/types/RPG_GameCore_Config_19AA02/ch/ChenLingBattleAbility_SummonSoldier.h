#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F641600)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6415B0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F641610)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_SummonSoldier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16269u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SoldierID = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_SoldierUnitID = 0x20u;
    static constexpr ::std::size_t kField_Num = 0x28u;
    static constexpr ::std::size_t kField_Distance = 0x30u;
    static constexpr ::std::size_t kField_WaitTime = 0x38u;
    static constexpr ::std::size_t kField_EffectConfig = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F641600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6415B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F641610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_SummonSoldier_TypeDefinitionIndex = 16269u;
#pragma pack(push, 1)
class ChenLingBattleAbility_SummonSoldier : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* SoldierID; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Level; // 0x18
    ::RPG::GameCore::BaseChenLingBattleValueGetter* SoldierUnitID; // 0x20
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Num; // 0x28
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Distance; // 0x30
    ::RPG::GameCore::BaseChenLingBattleValueGetter* WaitTime; // 0x38
    ::RPG::GameCore::ChenLingBattleEffectConfig* EffectConfig; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F641600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6415B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F641610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_SummonSoldier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_SUMMONSOLDIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_SummonSoldier) == 0x48, "ChenLingBattleAbility_SummonSoldier size mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, SoldierID) == 0x10, "ChenLingBattleAbility_SummonSoldier.SoldierID offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, Level) == 0x18, "ChenLingBattleAbility_SummonSoldier.Level offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, SoldierUnitID) == 0x20, "ChenLingBattleAbility_SummonSoldier.SoldierUnitID offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, Num) == 0x28, "ChenLingBattleAbility_SummonSoldier.Num offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, Distance) == 0x30, "ChenLingBattleAbility_SummonSoldier.Distance offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, WaitTime) == 0x38, "ChenLingBattleAbility_SummonSoldier.WaitTime offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_SummonSoldier, EffectConfig) == 0x40, "ChenLingBattleAbility_SummonSoldier.EffectConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
