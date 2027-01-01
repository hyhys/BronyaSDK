#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockFaceEmotionMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockFaceEmotionMoveDirection : ::System::Int32 {
    Near = 0,
    Clockwise = 1,
    Counterclockwise = 2,
};
static_assert(sizeof(ClockFaceEmotionMoveDirection) == 0x4, "ClockFaceEmotionMoveDirection enum size mismatch");
} // namespace RPG::GameCore
