#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct UpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpdateMode : ::System::Int32 {
    Nothing = 0,
    OnlyAnimationStatus = 1,
    OnlyEventTimelines = 4,
    EverythingExceptMesh = 2,
    FullUpdate = 3,
};
static_assert(sizeof(UpdateMode) == 0x4, "UpdateMode enum size mismatch");
} // namespace Spine::Unity
