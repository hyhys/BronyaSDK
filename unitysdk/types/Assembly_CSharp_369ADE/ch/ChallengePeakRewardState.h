#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChallengePeakRewardState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengePeakRewardState : ::System::Int32 {
    None = 0,
    InProgress = 1,
    CanTake = 2,
    Taken = 3,
};
static_assert(sizeof(ChallengePeakRewardState) == 0x4, "ChallengePeakRewardState enum size mismatch");
} // namespace RPG::Client
