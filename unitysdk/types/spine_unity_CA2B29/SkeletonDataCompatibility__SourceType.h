#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataCompatibility__SourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46907u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkeletonDataCompatibility__SourceType : ::System::Int32 {
    Json = 0,
    Binary = 1,
};
static_assert(sizeof(SkeletonDataCompatibility__SourceType) == 0x4, "SkeletonDataCompatibility__SourceType enum size mismatch");
} // namespace Spine::Unity
