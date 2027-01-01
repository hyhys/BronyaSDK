#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChenLingBattlePredicate.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingTeamSelectorType.h"

#define RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F646120)
#define RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6460D0)
#define RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F646130)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattlePredicate_IsTeamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16341u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::size_t kField_TeamSelectorType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F646120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6460D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F646130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattlePredicate_IsTeamType_TypeDefinitionIndex = 16341u;
#pragma pack(push, 1)
class ChenLingBattlePredicate_IsTeamType : public ::RPG::GameCore::BaseChenLingBattlePredicate {
public:
    ::RPG::GameCore::BaseChenLingBattleTargetEvaluator* Targets; // 0x10
    ::RPG::GameCore::ChenLingTeamSelectorType TeamSelectorType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F646120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6460D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F646130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingBattlePredicate_IsTeamType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGBATTLEPREDICATE_ISTEAMTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattlePredicate_IsTeamType) == 0x20, "ChenLingBattlePredicate_IsTeamType size mismatch");
static_assert(offsetof(ChenLingBattlePredicate_IsTeamType, Targets) == 0x10, "ChenLingBattlePredicate_IsTeamType.Targets offset mismatch");
static_assert(offsetof(ChenLingBattlePredicate_IsTeamType, TeamSelectorType) == 0x18, "ChenLingBattlePredicate_IsTeamType.TeamSelectorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
