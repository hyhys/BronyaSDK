#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__CurveDrawCollision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Curve__CurveDrawCollision : ::System::Int32 {
    COLLIDERS = 0,
    LAYERMASK = 1,
};
static_assert(sizeof(HEU_Curve__CurveDrawCollision) == 0x4, "HEU_Curve__CurveDrawCollision enum size mismatch");
} // namespace HoudiniEngineUnity
