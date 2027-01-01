#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Axis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Axis : ::System::Int32 {
    Right = 0,
    Left = 1,
    Up = 2,
    Down = 3,
    Forward = 4,
    Backward = 5,
};
static_assert(sizeof(Axis) == 0x4, "Axis enum size mismatch");
} // namespace UnityEngine::ProBuilder
