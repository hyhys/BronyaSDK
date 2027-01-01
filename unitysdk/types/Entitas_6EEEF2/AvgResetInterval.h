#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct AvgResetInterval_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10196u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvgResetInterval : ::System::Int32 {
    Always = 1,
    VeryFast = 30,
    Fast = 60,
    Normal = 120,
    Slow = 300,
    Never = 2147483647,
};
static_assert(sizeof(AvgResetInterval) == 0x4, "AvgResetInterval enum size mismatch");
} // namespace Entitas::VisualDebugging::Unity
