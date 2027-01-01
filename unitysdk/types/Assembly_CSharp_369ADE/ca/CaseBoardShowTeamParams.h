#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWTEAMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25D780)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardShowTeamParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_EffectList = 0x18u;
    static constexpr ::std::size_t kField_IsShow = 0x20u;
    static constexpr ::std::size_t kField_NeedWaitFinish = 0x21u;
    static constexpr ::std::size_t kField_TeamType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25D780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardShowTeamParams_TypeDefinitionIndex = 85513u;
#pragma pack(push, 1)
class CaseBoardShowTeamParams : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* Team; // 0x10
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* EffectList; // 0x18
    ::System::Boolean IsShow; // 0x20
    ::System::Boolean NeedWaitFinish; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::FateRinCaseBoardTeamType TeamType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWTEAMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSHOWTEAMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardShowTeamParams) == 0x28, "CaseBoardShowTeamParams size mismatch");
static_assert(offsetof(CaseBoardShowTeamParams, Team) == 0x10, "CaseBoardShowTeamParams.Team offset mismatch");
static_assert(offsetof(CaseBoardShowTeamParams, EffectList) == 0x18, "CaseBoardShowTeamParams.EffectList offset mismatch");
static_assert(offsetof(CaseBoardShowTeamParams, IsShow) == 0x20, "CaseBoardShowTeamParams.IsShow offset mismatch");
static_assert(offsetof(CaseBoardShowTeamParams, NeedWaitFinish) == 0x21, "CaseBoardShowTeamParams.NeedWaitFinish offset mismatch");
static_assert(offsetof(CaseBoardShowTeamParams, TeamType) == 0x24, "CaseBoardShowTeamParams.TeamType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
