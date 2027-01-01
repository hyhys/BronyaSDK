#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GuideChallengeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuideChallengeType : ::System::Int32 {
    Unknown = 0,
    Challenge = 1,
    ChallengeStory = 2,
    ChallengeStatistic = 3,
    ChallengeBoss = 4,
    ChallengePeak = 5,
};
static_assert(sizeof(GuideChallengeType) == 0x4, "GuideChallengeType enum size mismatch");
} // namespace RPG::GameCore
