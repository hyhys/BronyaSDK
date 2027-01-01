#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB33F20)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_PRECALCSKILLSTANCE_B_0_OFFSET UNITYSDK_OFFSET(0xFB41DD0)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61428u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pSkillConfig = 0x10u;
    static constexpr ::std::size_t kField_pTargetTurnBasedAbility = 0x18u;
    static constexpr ::std::size_t kField_pAttackerTurnBasedAbility = 0x20u;
    static constexpr ::std::size_t kField_addByMaxStanceList = 0x28u;
    static constexpr ::std::size_t kField_totalAddRatio = 0x30u;
    static constexpr ::std::size_t kField_totalMultiplyRatio = 0x38u;
    static constexpr ::std::size_t kField_addweaknessList = 0x40u;
    static constexpr ::std::size_t kField_forceStanceDamage = 0x44u;
    static constexpr ::std::size_t kField_totalAddValue = 0x48u;
    static constexpr ::std::size_t kField_totalForceAddRatio = 0x50u;
    static constexpr ::std::size_t kField_totalForceStanceBreakRatio = 0x58u;
    static constexpr ::std::size_t kField_totalForceAddValue = 0x60u;
    static constexpr ::std::size_t kField_totalStanceBreakAddRatio = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB33F20u;
    static constexpr ::std::uintptr_t kRva_m_PreCalcSkillStance_b_u_0 = 0xFB41DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 61428u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillConfig* pSkillConfig; // 0x10
    ::RPG::GameCore::TurnBasedAbilityComponent* pTargetTurnBasedAbility; // 0x18
    ::RPG::GameCore::TurnBasedAbilityComponent* pAttackerTurnBasedAbility; // 0x20
    ::Il2CppObject* addByMaxStanceList; // 0x28
    ::RPG::GameCore::FixPoint totalAddRatio; // 0x30
    ::RPG::GameCore::FixPoint totalMultiplyRatio; // 0x38
    ::RPG::GameCore::AttackDamageType addweaknessList; // 0x40
    ::System::Boolean forceStanceDamage; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::GameCore::FixPoint totalAddValue; // 0x48
    ::RPG::GameCore::FixPoint totalForceAddRatio; // 0x50
    ::RPG::GameCore::FixPoint totalForceStanceBreakRatio; // 0x58
    ::RPG::GameCore::FixPoint totalForceAddValue; // 0x60
    ::RPG::GameCore::FixPoint totalStanceBreakAddRatio; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB33F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreCalcSkillStance_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_PreCalcSkillStance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB41DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreCalcSkillStance>b__0"; using Fn = Fn_m_PreCalcSkillStance_b_u_0; };
    ::System::Void m_PreCalcSkillStance_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_PRECALCSKILLSTANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS34_0_PRECALCSKILLSTANCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_c_u_DisplayClass34_0) == 0x70, "GamePlayStatic__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, pSkillConfig) == 0x10, "GamePlayStatic__u_u_c_u_DisplayClass34_0.pSkillConfig offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, pTargetTurnBasedAbility) == 0x18, "GamePlayStatic__u_u_c_u_DisplayClass34_0.pTargetTurnBasedAbility offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, pAttackerTurnBasedAbility) == 0x20, "GamePlayStatic__u_u_c_u_DisplayClass34_0.pAttackerTurnBasedAbility offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, addByMaxStanceList) == 0x28, "GamePlayStatic__u_u_c_u_DisplayClass34_0.addByMaxStanceList offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalAddRatio) == 0x30, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalAddRatio offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalMultiplyRatio) == 0x38, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalMultiplyRatio offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, addweaknessList) == 0x40, "GamePlayStatic__u_u_c_u_DisplayClass34_0.addweaknessList offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, forceStanceDamage) == 0x44, "GamePlayStatic__u_u_c_u_DisplayClass34_0.forceStanceDamage offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalAddValue) == 0x48, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalAddValue offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalForceAddRatio) == 0x50, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalForceAddRatio offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalForceStanceBreakRatio) == 0x58, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalForceStanceBreakRatio offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalForceAddValue) == 0x60, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalForceAddValue offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass34_0, totalStanceBreakAddRatio) == 0x68, "GamePlayStatic__u_u_c_u_DisplayClass34_0.totalStanceBreakAddRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
