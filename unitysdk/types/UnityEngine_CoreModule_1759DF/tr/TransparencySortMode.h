#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TransparencySortMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransparencySortMode : ::System::Int32 {
    Default = 0,
    Perspective = 1,
    Orthographic = 2,
    CustomAxis = 3,
};
static_assert(sizeof(TransparencySortMode) == 0x4, "TransparencySortMode enum size mismatch");
} // namespace UnityEngine
