#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityConditionChecker.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63DC30)
#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63DBE0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63DC40)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbilityConditionChecker_EnemyWithinRadius_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16248u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x10u;
    static constexpr ::std::size_t kField_IntersectWithTargetCollsion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63DC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63DBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63DC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbilityConditionChecker_EnemyWithinRadius_TypeDefinitionIndex = 16248u;
#pragma pack(push, 1)
class ChenLingBattleAbilityConditionChecker_EnemyWithinRadius : public ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Radius; // 0x10
    ::System::Boolean IntersectWithTargetCollsion; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_EnemyWithinRadius*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ENEMYWITHINRADIUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbilityConditionChecker_EnemyWithinRadius) == 0x20, "ChenLingBattleAbilityConditionChecker_EnemyWithinRadius size mismatch");
static_assert(offsetof(ChenLingBattleAbilityConditionChecker_EnemyWithinRadius, Radius) == 0x10, "ChenLingBattleAbilityConditionChecker_EnemyWithinRadius.Radius offset mismatch");
static_assert(offsetof(ChenLingBattleAbilityConditionChecker_EnemyWithinRadius, IntersectWithTargetCollsion) == 0x18, "ChenLingBattleAbilityConditionChecker_EnemyWithinRadius.IntersectWithTargetCollsion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
