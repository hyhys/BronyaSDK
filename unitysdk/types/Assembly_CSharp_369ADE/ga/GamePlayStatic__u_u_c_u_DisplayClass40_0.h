#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFB35220)
#define RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_PRECHECKSKILLFORCESTANCEDAMAGE_B_0_OFFSET UNITYSDK_OFFSET(0xFB42070)

namespace RPG::GameCore {
namespace offsets {
struct GamePlayStatic__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61429u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pTargetTurnBasedAbility = 0x10u;
    static constexpr ::std::size_t kField_pAttackerTurnBasedAbility = 0x18u;
    static constexpr ::std::size_t kField_pSkillJsonConfig = 0x20u;
    static constexpr ::std::size_t kField_forceStanceDamage = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB35220u;
    static constexpr ::std::uintptr_t kRva_m_PreCheckSkillForceStanceDamage_b_u_0 = 0xFB42070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePlayStatic__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 61429u;
#pragma pack(push, 1)
class GamePlayStatic__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedAbilityComponent* pTargetTurnBasedAbility; // 0x10
    ::RPG::GameCore::TurnBasedAbilityComponent* pAttackerTurnBasedAbility; // 0x18
    ::RPG::GameCore::SkillConfig* pSkillJsonConfig; // 0x20
    ::System::Boolean forceStanceDamage; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB35220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreCheckSkillForceStanceDamage_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_PreCheckSkillForceStanceDamage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFB42070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PreCheckSkillForceStanceDamage>b__0"; using Fn = Fn_m_PreCheckSkillForceStanceDamage_b_u_0; };
    ::System::Void m_PreCheckSkillForceStanceDamage_b_u_0(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_PRECHECKSKILLFORCESTANCEDAMAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYSTATIC_U_U_C_U_DISPLAYCLASS40_0_PRECHECKSKILLFORCESTANCEDAMAGE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePlayStatic__u_u_c_u_DisplayClass40_0) == 0x30, "GamePlayStatic__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass40_0, pTargetTurnBasedAbility) == 0x10, "GamePlayStatic__u_u_c_u_DisplayClass40_0.pTargetTurnBasedAbility offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass40_0, pAttackerTurnBasedAbility) == 0x18, "GamePlayStatic__u_u_c_u_DisplayClass40_0.pAttackerTurnBasedAbility offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass40_0, pSkillJsonConfig) == 0x20, "GamePlayStatic__u_u_c_u_DisplayClass40_0.pSkillJsonConfig offset mismatch");
static_assert(offsetof(GamePlayStatic__u_u_c_u_DisplayClass40_0, forceStanceDamage) == 0x28, "GamePlayStatic__u_u_c_u_DisplayClass40_0.forceStanceDamage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
