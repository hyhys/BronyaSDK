#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PerformanceLiveStreamAtmosphereType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14846u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceLiveStreamAtmosphereType : ::System::Int32 {
    Chase = 1,
    Appreciation = 2,
    Surprise = 3,
    Anger = 4,
};
static_assert(sizeof(PerformanceLiveStreamAtmosphereType) == 0x4, "PerformanceLiveStreamAtmosphereType enum size mismatch");
} // namespace RPG::GameCore
