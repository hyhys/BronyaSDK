#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonUtilityBone__UpdatePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46967u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkeletonUtilityBone__UpdatePhase : ::System::Int32 {
    Local = 0,
    World = 1,
    Complete = 2,
};
static_assert(sizeof(SkeletonUtilityBone__UpdatePhase) == 0x4, "SkeletonUtilityBone__UpdatePhase enum size mismatch");
} // namespace Spine::Unity
