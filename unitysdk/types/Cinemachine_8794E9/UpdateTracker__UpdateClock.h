#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct UpdateTracker__UpdateClock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpdateTracker__UpdateClock : ::System::Int32 {
    Fixed = 0,
    Late = 1,
};
static_assert(sizeof(UpdateTracker__UpdateClock) == 0x4, "UpdateTracker__UpdateClock enum size mismatch");
} // namespace Cinemachine
