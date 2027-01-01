#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphGiantTargetDebugDraw__PointInViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63453u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphGiantTargetDebugDraw__PointInViewState : ::System::Int32 {
    Right = 0,
    InView = 1,
    Left = 2,
};
static_assert(sizeof(PhotoGraphGiantTargetDebugDraw__PointInViewState) == 0x4, "PhotoGraphGiantTargetDebugDraw__PointInViewState enum size mismatch");
} // namespace RPG::Client
