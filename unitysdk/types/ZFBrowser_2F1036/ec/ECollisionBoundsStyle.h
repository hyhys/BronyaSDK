#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ECollisionBoundsStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECollisionBoundsStyle : ::System::Int32 {
    COLLISION_BOUNDS_STYLE_BEGINNER = 0,
    COLLISION_BOUNDS_STYLE_INTERMEDIATE = 1,
    COLLISION_BOUNDS_STYLE_SQUARES = 2,
    COLLISION_BOUNDS_STYLE_ADVANCED = 3,
    COLLISION_BOUNDS_STYLE_NONE = 4,
    COLLISION_BOUNDS_STYLE_COUNT = 5,
};
static_assert(sizeof(ECollisionBoundsStyle) == 0x4, "ECollisionBoundsStyle enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
