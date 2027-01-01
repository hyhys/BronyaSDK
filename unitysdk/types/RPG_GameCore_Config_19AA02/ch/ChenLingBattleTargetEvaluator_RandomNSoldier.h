#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleTargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingTeamSelectorType.h"

#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F647E80)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F647E30)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F647E90)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleTargetEvaluator_RandomNSoldiers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16295u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x10u;
    static constexpr ::std::size_t kField_Number = 0x18u;
    static constexpr ::std::size_t kField_DropTargetEvaluator = 0x20u;
    static constexpr ::std::size_t kField_SourceTargetEvaluator = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F647E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F647E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F647E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleTargetEvaluator_RandomNSoldiers_TypeDefinitionIndex = 16295u;
#pragma pack(push, 1)
class ChenLingBattleTargetEvaluator_RandomNSoldiers : public ::RPG::GameCore::BaseChenLingBattleTargetEvaluator {
public:
    ::RPG::GameCore::ChenLingTeamSelectorType TeamSelectorType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Number; // 0x18
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* DropTargetEvaluator; // 0x20
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* SourceTargetEvaluator; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F647E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F647E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F647E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_RandomNSoldiers*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_RANDOMNSOLDIERS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleTargetEvaluator_RandomNSoldiers) == 0x30, "ChenLingBattleTargetEvaluator_RandomNSoldiers size mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_RandomNSoldiers, TeamSelectorType) == 0x10, "ChenLingBattleTargetEvaluator_RandomNSoldiers.TeamSelectorType offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_RandomNSoldiers, Number) == 0x18, "ChenLingBattleTargetEvaluator_RandomNSoldiers.Number offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_RandomNSoldiers, DropTargetEvaluator) == 0x20, "ChenLingBattleTargetEvaluator_RandomNSoldiers.DropTargetEvaluator offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_RandomNSoldiers, SourceTargetEvaluator) == 0x28, "ChenLingBattleTargetEvaluator_RandomNSoldiers.SourceTargetEvaluator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
