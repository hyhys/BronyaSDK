#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NormalTeamFormationServantState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamMemberCountingOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_SETTEAMFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7FF20)
#define RPG_GAMECORE_SETTEAMFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7FEB0)
#define RPG_GAMECORE_SETTEAMFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7FF70)

namespace RPG::GameCore {
namespace offsets {
struct SetTeamFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23987u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_FormationTarget = 0x20u;
    static constexpr ::std::size_t kField_FormationType = 0x28u;
    static constexpr ::std::size_t kField_ServantState = 0x2Cu;
    static constexpr ::std::size_t kField_FormationConfigName = 0x30u;
    static constexpr ::std::size_t kField_RemoveDying = 0x38u;
    static constexpr ::std::size_t kField_CustomFormationName = 0x40u;
    static constexpr ::std::size_t kField_UseLevelAreaRoot = 0x48u;
    static constexpr ::std::size_t kField_CustomCenterTargetType = 0x50u;
    static constexpr ::std::size_t kField_CustomFormationIgnoreDying = 0x58u;
    static constexpr ::std::size_t kField_ImmediatelyStopHeadLookAt = 0x59u;
    static constexpr ::std::size_t kField_RefreshFormationCenter = 0x5Au;
    static constexpr ::std::size_t kField_TeamMemberCountingOption = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7FF20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7FEB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7FF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTeamFormation_TypeDefinitionIndex = 23987u;
#pragma pack(push, 1)
class SetTeamFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* FormationTarget; // 0x20
    ::RPG::GameCore::TeamFormationType FormationType; // 0x28
    ::RPG::GameCore::NormalTeamFormationServantState ServantState; // 0x2C
    ::System::String* FormationConfigName; // 0x30
    ::System::Boolean RemoveDying; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* CustomFormationName; // 0x40
    ::System::Boolean UseLevelAreaRoot; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::GameCore::TargetEvaluator* CustomCenterTargetType; // 0x50
    ::System::Boolean CustomFormationIgnoreDying; // 0x58
    ::System::Boolean ImmediatelyStopHeadLookAt; // 0x59
    ::System::Boolean RefreshFormationCenter; // 0x5A
    ::std::uint8_t _pad_0x5B[0x1];
    ::RPG::GameCore::TeamMemberCountingOption TeamMemberCountingOption; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeamFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTeamFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTEAMFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTeamFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTEAMFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTeamFormation) == 0x60, "SetTeamFormation size mismatch");
static_assert(offsetof(SetTeamFormation, Team) == 0x18, "SetTeamFormation.Team offset mismatch");
static_assert(offsetof(SetTeamFormation, FormationTarget) == 0x20, "SetTeamFormation.FormationTarget offset mismatch");
static_assert(offsetof(SetTeamFormation, FormationType) == 0x28, "SetTeamFormation.FormationType offset mismatch");
static_assert(offsetof(SetTeamFormation, ServantState) == 0x2C, "SetTeamFormation.ServantState offset mismatch");
static_assert(offsetof(SetTeamFormation, FormationConfigName) == 0x30, "SetTeamFormation.FormationConfigName offset mismatch");
static_assert(offsetof(SetTeamFormation, RemoveDying) == 0x38, "SetTeamFormation.RemoveDying offset mismatch");
static_assert(offsetof(SetTeamFormation, CustomFormationName) == 0x40, "SetTeamFormation.CustomFormationName offset mismatch");
static_assert(offsetof(SetTeamFormation, UseLevelAreaRoot) == 0x48, "SetTeamFormation.UseLevelAreaRoot offset mismatch");
static_assert(offsetof(SetTeamFormation, CustomCenterTargetType) == 0x50, "SetTeamFormation.CustomCenterTargetType offset mismatch");
static_assert(offsetof(SetTeamFormation, CustomFormationIgnoreDying) == 0x58, "SetTeamFormation.CustomFormationIgnoreDying offset mismatch");
static_assert(offsetof(SetTeamFormation, ImmediatelyStopHeadLookAt) == 0x59, "SetTeamFormation.ImmediatelyStopHeadLookAt offset mismatch");
static_assert(offsetof(SetTeamFormation, RefreshFormationCenter) == 0x5A, "SetTeamFormation.RefreshFormationCenter offset mismatch");
static_assert(offsetof(SetTeamFormation, TeamMemberCountingOption) == 0x5C, "SetTeamFormation.TeamMemberCountingOption offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
