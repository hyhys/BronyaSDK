#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TeleportType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63125u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeleportType : ::System::Int32 {
    BetweenRegionDefaultPose = 0,
    SameRegionSamePose = 1,
    SameRegionBetweenPose = 2,
    BetweenRegionAnyPose = 3,
};
static_assert(sizeof(TeleportType) == 0x4, "TeleportType enum size mismatch");
} // namespace RPG::Client
