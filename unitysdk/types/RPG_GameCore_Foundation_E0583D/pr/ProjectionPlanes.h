#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Dest::Math {
namespace offsets {
struct ProjectionPlanes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProjectionPlanes : ::System::Int32 {
    XY = 0,
    XZ = 1,
    YZ = 2,
};
static_assert(sizeof(ProjectionPlanes) == 0x4, "ProjectionPlanes enum size mismatch");
} // namespace Dest::Math
