#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerator__TrackMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76310u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopGenerator__TrackMode : ::System::Int32 {
    HorizontalLine = 0,
    VerticalLine = 1,
};
static_assert(sizeof(LoopGenerator__TrackMode) == 0x4, "LoopGenerator__TrackMode enum size mismatch");
} // namespace RPG::Client
