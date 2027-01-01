#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CircleDetectDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CircleDetectDirection : ::System::Int32 {
    CenterToSide = 0,
    Clockwise = 1,
    Counterclockwise = 2,
};
static_assert(sizeof(CircleDetectDirection) == 0x4, "CircleDetectDirection enum size mismatch");
} // namespace RPG::Client
