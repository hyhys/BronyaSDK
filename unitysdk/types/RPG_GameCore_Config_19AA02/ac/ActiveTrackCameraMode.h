#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActiveTrackCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActiveTrackCameraMode : ::System::Int32 {
    PlayerMove = 0,
    Auto = 1,
};
static_assert(sizeof(ActiveTrackCameraMode) == 0x4, "ActiveTrackCameraMode enum size mismatch");
} // namespace RPG::GameCore
