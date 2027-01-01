#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct TouchPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TouchPhase : ::System::Int32 {
    Began = 0,
    Moved = 1,
    Stationary = 2,
    Ended = 3,
    Canceled = 4,
};
static_assert(sizeof(TouchPhase) == 0x4, "TouchPhase enum size mismatch");
} // namespace UnityEngine
