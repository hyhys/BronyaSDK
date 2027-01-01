#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProjectionAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProjectionAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
    XNegative = 3,
    YNegative = 4,
    ZNegative = 5,
};
static_assert(sizeof(ProjectionAxis) == 0x4, "ProjectionAxis enum size mismatch");
} // namespace UnityEngine::ProBuilder
