#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefTeamDisplayMember_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MemberData = 0x0u;
    static constexpr ::std::size_t kField_IsInvalidForRecom = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefTeamDisplayMember_TypeDefinitionIndex = 70680u;
#pragma pack(push, 1)
struct RogueTournBuildRefTeamDisplayMember {
    ::RPG::Client::IRogueTournBuildRefTeamMemberData* MemberData; // 0x0
    ::System::Boolean IsInvalidForRecom; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefTeamDisplayMember) == 0x10, "RogueTournBuildRefTeamDisplayMember size mismatch");
static_assert(offsetof(RogueTournBuildRefTeamDisplayMember, MemberData) == 0x0, "RogueTournBuildRefTeamDisplayMember.MemberData offset mismatch");
static_assert(offsetof(RogueTournBuildRefTeamDisplayMember, IsInvalidForRecom) == 0x8, "RogueTournBuildRefTeamDisplayMember.IsInvalidForRecom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
