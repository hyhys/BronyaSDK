#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BoomRobotGameplayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoomRobotGameplayState : ::System::Int32 {
    None = 0,
    Initialzed = 1,
    Started = 2,
    BoomPerformance = 3,
    FoundPerformance = 4,
    SuccessPerformance = 5,
    FailPerformance = 6,
};
static_assert(sizeof(BoomRobotGameplayState) == 0x4, "BoomRobotGameplayState enum size mismatch");
} // namespace RPG::GameCore
