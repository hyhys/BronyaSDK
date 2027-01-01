#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindObjectCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindObjectCameraMode : ::System::Int32 {
    LookAtCamera = 0,
    AnchorCamera = 1,
};
static_assert(sizeof(TimeRewindObjectCameraMode) == 0x4, "TimeRewindObjectCameraMode enum size mismatch");
} // namespace RPG::GameCore
