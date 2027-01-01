#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DLBGMDBKLED__ChallengeTabUnlockStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86613u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DLBGMDBKLED__ChallengeTabUnlockStage : ::System::Int32 {
    NotPlayed = 0,
    Playing = 1,
    Reached = 2,
    Played = 3,
};
static_assert(sizeof(DLBGMDBKLED__ChallengeTabUnlockStage) == 0x4, "DLBGMDBKLED__ChallengeTabUnlockStage enum size mismatch");
