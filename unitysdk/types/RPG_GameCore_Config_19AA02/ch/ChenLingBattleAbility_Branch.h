#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleAbilityNodeConfig.h"

#define RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63ED70)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63ED20)
#define RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63ED80)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleAbility_Branch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16276u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrueNodes = 0x10u;
    static constexpr ::std::size_t kField_FalseNodes = 0x18u;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63ED70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63ED20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63ED80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleAbility_Branch_TypeDefinitionIndex = 16276u;
#pragma pack(push, 1)
class ChenLingBattleAbility_Branch : public ::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* TrueNodes; // 0x10
    ::Il2CppArray<::RPG::GameCore::BaseChenLingBattleAbilityNodeConfig*>* FalseNodes; // 0x18
    ::RPG::GameCore::BaseChenLingBattlePredicate* Predicate; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Branch**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Branch** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Branch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Branch*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleAbility_Branch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleAbility_Branch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEABILITY_BRANCH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleAbility_Branch) == 0x28, "ChenLingBattleAbility_Branch size mismatch");
static_assert(offsetof(ChenLingBattleAbility_Branch, TrueNodes) == 0x10, "ChenLingBattleAbility_Branch.TrueNodes offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Branch, FalseNodes) == 0x18, "ChenLingBattleAbility_Branch.FalseNodes offset mismatch");
static_assert(offsetof(ChenLingBattleAbility_Branch, Predicate) == 0x20, "ChenLingBattleAbility_Branch.Predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
