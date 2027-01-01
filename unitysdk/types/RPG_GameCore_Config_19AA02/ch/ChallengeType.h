#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13398u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeType : ::System::Int32 {
    None = 0,
    ROUNDS = 1,
    DEAD_AVATAR = 2,
    KILL_MONSTER = 3,
    AVATAR_BASE_TYPE_MORE = 4,
    AVATAR_BASE_TYPE_LESS = 5,
    ROUNDS_LEFT = 6,
    TOTAL_SCORE = 7,
};
static_assert(sizeof(ChallengeType) == 0x4, "ChallengeType enum size mismatch");
} // namespace RPG::GameCore
