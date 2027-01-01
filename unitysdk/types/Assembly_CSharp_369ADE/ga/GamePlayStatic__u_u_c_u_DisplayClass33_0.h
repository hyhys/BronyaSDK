#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB331C0)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_SOLVESTANCEWEAKNESSPRESHOW_B_0_OFFSET UNITYSDK_OFFSET(0xFB41C70)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61427u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pAttackerAbilityCharacter = 0x10u;
    static constexpr ::std::size_t kField_pSkillConfig = 0x18u;
    static constexpr ::std::size_t kField_pTargetTurnBasedAbility = 0x20u;
    static constexpr ::std::size_t kField_addweaknessList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB331C0u;
    static constexpr ::std::uintptr_t kRva_m_SolveStanceWeaknessPreshow_b_u_0 = 0xFB41C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 61427u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedAbilityComponent* pAttackerAbilityCharacter; // 0x10
    ::RPG::GameCore::SkillConfig* pSkillConfig; // 0x18
    ::RPG::GameCore::TurnBasedAbilityComponent* pTargetTurnBasedAbility; // 0x20
    ::RPG::GameCore::AttackDamageType addweaknessList; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB331C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SolveStanceWeaknessPreshow_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_SolveStanceWeaknessPreshow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB41C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SolveStanceWeaknessPreshow>b__0"; using Fn = Fn_m_SolveStanceWeaknessPreshow_b_u_0; };
    ::System::Void m_SolveStanceWeaknessPreshow_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_SOLVESTANCEWEAKNESSPRESHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS33_0_SOLVESTANCEWEAKNESSPRESHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_c_u_DisplayClass33_0) == 0x30, "GamePlayStatic__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass33_0, pAttackerAbilityCharacter) == 0x10, "GamePlayStatic__u_u_c_u_DisplayClass33_0.pAttackerAbilityCharacter offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass33_0, pSkillConfig) == 0x18, "GamePlayStatic__u_u_c_u_DisplayClass33_0.pSkillConfig offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass33_0, pTargetTurnBasedAbility) == 0x20, "GamePlayStatic__u_u_c_u_DisplayClass33_0.pTargetTurnBasedAbility offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass33_0, addweaknessList) == 0x28, "GamePlayStatic__u_u_c_u_DisplayClass33_0.addweaknessList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
