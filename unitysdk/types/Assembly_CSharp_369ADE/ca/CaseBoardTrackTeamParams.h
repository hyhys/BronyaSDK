#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardTeamType.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDTRACKTEAMPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25DDC0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardTrackTeamParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85514u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTrack = 0x10u;
    static constexpr ::std::size_t kField_TeamType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25DDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardTrackTeamParams_TypeDefinitionIndex = 85514u;
#pragma pack(push, 1)
class CaseBoardTrackTeamParams : public ::Il2CppObject {
public:
    ::System::Boolean IsTrack; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FateRinCaseBoardTeamType TeamType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDTRACKTEAMPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDTRACKTEAMPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardTrackTeamParams) == 0x18, "CaseBoardTrackTeamParams size mismatch");
static_assert(offsetof(CaseBoardTrackTeamParams, IsTrack) == 0x10, "CaseBoardTrackTeamParams.IsTrack offset mismatch");
static_assert(offsetof(CaseBoardTrackTeamParams, TeamType) == 0x14, "CaseBoardTrackTeamParams.TeamType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
