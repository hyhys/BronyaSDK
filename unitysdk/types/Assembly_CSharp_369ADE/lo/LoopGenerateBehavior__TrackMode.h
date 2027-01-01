#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__TrackMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoopGenerateBehavior__TrackMode : ::System::Int32 {
    HorizontalLine = 0,
    VerticalLine = 1,
};
static_assert(sizeof(LoopGenerateBehavior__TrackMode) == 0x4, "LoopGenerateBehavior__TrackMode enum size mismatch");
} // namespace RPG::Client
