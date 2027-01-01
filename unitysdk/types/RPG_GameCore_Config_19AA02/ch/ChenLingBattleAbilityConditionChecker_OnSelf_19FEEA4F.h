#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityConditionChecker.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63E3C0)
#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63E370)
#define RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63E3D0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16257u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillID = 0x10u;
    static constexpr ::std::size_t kField_Probability = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63E3C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63E370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability_TypeDefinitionIndex = 16257u;
#pragma pack(push, 1)
class ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability : public ::RPG::GameCore::BaseChenLingBattleAbilityConditionChecker {
public:
    ::RPG::GameCore::BaseChenLingBattleValueGetter* SkillID; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Probability; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITYCONDITIONCHECKER_ONSELFCASTSKILLWITHPROBABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability) == 0x20, "ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability size mismatch");
static_assert(offsetof(ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability, SkillID) == 0x10, "ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability.SkillID offset mismatch");
static_assert(offsetof(ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability, Probability) == 0x18, "ChenLingBattleAbilityConditionChecker_OnSelfCastSkillWithProbability.Probability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
