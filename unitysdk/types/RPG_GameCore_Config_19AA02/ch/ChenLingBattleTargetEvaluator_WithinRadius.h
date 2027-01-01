#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattleTargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingTeamSelectorType.h"

#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F648640)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6485E0)
#define RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F648650)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleTargetEvaluator_WithinRadius_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_IsAffectByOwnerScale = 0x20u;
    static constexpr ::std::size_t kField_IntersectWithTargetCollsion = 0x21u;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F648640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6485E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F648650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleTargetEvaluator_WithinRadius_TypeDefinitionIndex = 16292u;
#pragma pack(push, 1)
class ChenLingBattleTargetEvaluator_WithinRadius : public ::RPG::GameCore::BaseChenLingBattleTargetEvaluator {
public:
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Targets; // 0x10
    ::RPG::GameCore::BaseChenLingBattleValueGetter* Radius; // 0x18
    ::System::Boolean IsAffectByOwnerScale; // 0x20
    ::System::Boolean IntersectWithTargetCollsion; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::ChenLingTeamSelectorType TeamSelectorType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F648640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6485E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F648650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattleTargetEvaluator_WithinRadius*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLETARGETEVALUATOR_WITHINRADIUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleTargetEvaluator_WithinRadius) == 0x28, "ChenLingBattleTargetEvaluator_WithinRadius size mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithinRadius, Targets) == 0x10, "ChenLingBattleTargetEvaluator_WithinRadius.Targets offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithinRadius, Radius) == 0x18, "ChenLingBattleTargetEvaluator_WithinRadius.Radius offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithinRadius, IsAffectByOwnerScale) == 0x20, "ChenLingBattleTargetEvaluator_WithinRadius.IsAffectByOwnerScale offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithinRadius, IntersectWithTargetCollsion) == 0x21, "ChenLingBattleTargetEvaluator_WithinRadius.IntersectWithTargetCollsion offset mismatch");
static_assert(offsetof(ChenLingBattleTargetEvaluator_WithinRadius, TeamSelectorType) == 0x24, "ChenLingBattleTargetEvaluator_WithinRadius.TeamSelectorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
