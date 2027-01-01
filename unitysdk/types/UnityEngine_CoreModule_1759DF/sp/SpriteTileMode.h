#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteTileMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4412u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteTileMode : ::System::Int32 {
    Continuous = 0,
    Adaptive = 1,
};
static_assert(sizeof(SpriteTileMode) == 0x4, "SpriteTileMode enum size mismatch");
} // namespace UnityEngine
