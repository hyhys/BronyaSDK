#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct WeightedMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4023u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WeightedMode : ::System::Int32 {
    None = 0,
    In = 1,
    Out = 2,
    Both = 3,
};
static_assert(sizeof(WeightedMode) == 0x4, "WeightedMode enum size mismatch");
} // namespace UnityEngine
