#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingLowRejectedReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingLowRejectedReason : ::System::Int32 {
    None = 0,
    ConsequenceClassNotEligible = 1,
    FastFadingRequested = 2,
    SwitchInVision = 3,
    NotFarDistance = 4,
    XLSize = 5,
    RecentlyPromoted = 6,
};
static_assert(sizeof(FadingLowRejectedReason) == 0x4, "FadingLowRejectedReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
