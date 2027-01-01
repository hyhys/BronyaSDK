#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenTrialGameState__TrialStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenTrialGameState__TrialStep : ::System::Int32 {
    StandBy = 0,
    MiniGame = 1,
    Ending = 2,
    Finished = 3,
    Invalid = 4,
};
static_assert(sizeof(ActivityHipplenTrialGameState__TrialStep) == 0x4, "ActivityHipplenTrialGameState__TrialStep enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
