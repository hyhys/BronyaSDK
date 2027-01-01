#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct BoneFollower__AxisOrientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoneFollower__AxisOrientation : ::System::Int32 {
    XAxis = 1,
    YAxis = 2,
};
static_assert(sizeof(BoneFollower__AxisOrientation) == 0x4, "BoneFollower__AxisOrientation enum size mismatch");
} // namespace Spine::Unity
