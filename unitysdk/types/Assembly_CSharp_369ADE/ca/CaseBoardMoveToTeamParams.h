#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOTEAMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25BD80)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardMoveToTeamParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseInfo = 0x10u;
    static constexpr ::std::size_t kField_TeamType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25BD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardMoveToTeamParams_TypeDefinitionIndex = 85511u;
#pragma pack(push, 1)
class CaseBoardMoveToTeamParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::FateRinCaseBoardMoveBaseInfo* BaseInfo; // 0x10
    ::RPG::GameCore::FateRinCaseBoardTeamType TeamType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOTEAMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDMOVETOTEAMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardMoveToTeamParams) == 0x20, "CaseBoardMoveToTeamParams size mismatch");
static_assert(offsetof(CaseBoardMoveToTeamParams, BaseInfo) == 0x10, "CaseBoardMoveToTeamParams.BaseInfo offset mismatch");
static_assert(offsetof(CaseBoardMoveToTeamParams, TeamType) == 0x18, "CaseBoardMoveToTeamParams.TeamType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
