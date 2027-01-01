#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct MatchTargetFields_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40364u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchTargetFields : ::System::Int32 {
    PositionX = 1,
    PositionY = 2,
    PositionZ = 4,
    RotationX = 8,
    RotationY = 16,
    RotationZ = 32,
};
static_assert(sizeof(MatchTargetFields) == 0x4, "MatchTargetFields enum size mismatch");
} // namespace UnityEngine::Timeline
