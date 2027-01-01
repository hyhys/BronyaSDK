#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct WaitForSpineAnimation__AnimationEventTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47009u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WaitForSpineAnimation__AnimationEventTypes : ::System::Int32 {
    Start = 1,
    Interrupt = 2,
    End = 4,
    Dispose = 8,
    Complete = 16,
};
static_assert(sizeof(WaitForSpineAnimation__AnimationEventTypes) == 0x4, "WaitForSpineAnimation__AnimationEventTypes enum size mismatch");
} // namespace Spine::Unity
