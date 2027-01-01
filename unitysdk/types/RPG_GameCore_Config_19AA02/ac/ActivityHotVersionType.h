#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityHotVersionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12095u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHotVersionType : ::System::Int32 {
    None = 0,
    CycleScore = 1,
    ChallengeMemory = 2,
    ChallengeStory = 3,
    ChallengeBoss = 4,
    Trial = 5,
    Mainline = 6,
};
static_assert(sizeof(ActivityHotVersionType) == 0x4, "ActivityHotVersionType enum size mismatch");
} // namespace RPG::GameCore
