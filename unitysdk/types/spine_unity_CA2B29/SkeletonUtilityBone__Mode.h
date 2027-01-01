#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonUtilityBone__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkeletonUtilityBone__Mode : ::System::Int32 {
    Follow = 0,
    Override = 1,
};
static_assert(sizeof(SkeletonUtilityBone__Mode) == 0x4, "SkeletonUtilityBone__Mode enum size mismatch");
} // namespace Spine::Unity
