#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AnchorVirtualCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71463u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnchorVirtualCameraMode : ::System::Int32 {
    TownExit = 0,
    LookAtPhone = 1,
    LookAtProp = 2,
    Lift = 3,
};
static_assert(sizeof(AnchorVirtualCameraMode) == 0x4, "AnchorVirtualCameraMode enum size mismatch");
} // namespace RPG::Client
