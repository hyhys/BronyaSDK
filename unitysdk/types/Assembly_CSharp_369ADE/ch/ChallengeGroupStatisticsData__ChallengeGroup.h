#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65745u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDs = 0x0u;
    static constexpr ::std::size_t kField_AvatarLevels = 0x8u;
    static constexpr ::std::size_t kField_AvatarSkins = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup_TypeDefinitionIndex = 65745u;
#pragma pack(push, 1)
struct ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup {
    ::Il2CppArray<::System::UInt32>* AvatarIDs; // 0x0
    ::Il2CppArray<::System::UInt32>* AvatarLevels; // 0x8
    ::Il2CppArray<::System::UInt32>* AvatarSkins; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup) == 0x18, "ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup size mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup, AvatarIDs) == 0x0, "ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup.AvatarIDs offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup, AvatarLevels) == 0x8, "ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup.AvatarLevels offset mismatch");
static_assert(offsetof(ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup, AvatarSkins) == 0x10, "ChallengeGroupStatisticsData__ChallengeGroupStatisticLineup.AvatarSkins offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
