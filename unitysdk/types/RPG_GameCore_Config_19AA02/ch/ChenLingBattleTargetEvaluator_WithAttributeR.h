#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleTargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleAttributeName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingTeamSelectorType.h"

#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F648410)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6483C0)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F648420)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleTargetEvaluator_WithAttributeRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16301u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x10u;
    static constexpr ::std::size_t kField_AttributeName = 0x14u;
    static constexpr ::std::size_t kField_IsDescending = 0x18u;
    static constexpr ::std::size_t kField_Number = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F648410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6483C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F648420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleTargetEvaluator_WithAttributeRank_TypeDefinitionIndex = 16301u;
#pragma pack(push, 1)
class ChenLingBattleTargetEvaluator_WithAttributeRank : public ::RPG::GameCore::BaseChenLingBattleTargetEvaluator {
public:
    ::RPG::GameCore::ChenLingTeamSelectorType TeamSelectorType; // 0x10
    ::RPG::GameCore::ChenLingBattleAttributeName AttributeName; // 0x14
    ::System::Boolean IsDescending; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Number; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F648410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6483C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F648420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithAttributeRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHATTRIBUTERANK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleTargetEvaluator_WithAttributeRank) == 0x28, "ChenLingBattleTargetEvaluator_WithAttributeRank size mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithAttributeRank, TeamSelectorType) == 0x10, "ChenLingBattleTargetEvaluator_WithAttributeRank.TeamSelectorType offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithAttributeRank, AttributeName) == 0x14, "ChenLingBattleTargetEvaluator_WithAttributeRank.AttributeName offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithAttributeRank, IsDescending) == 0x18, "ChenLingBattleTargetEvaluator_WithAttributeRank.IsDescending offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithAttributeRank, Number) == 0x20, "ChenLingBattleTargetEvaluator_WithAttributeRank.Number offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
