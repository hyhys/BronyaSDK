#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_CurveDrawCollisionWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42191u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_CurveDrawCollisionWrapper : ::System::Int32 {
    INVALID = 0,
    COLLIDERS = 1,
    LAYERMASK = 2,
};
static_assert(sizeof(HEU_CurveDrawCollisionWrapper) == 0x4, "HEU_CurveDrawCollisionWrapper enum size mismatch");
} // namespace HoudiniEngineUnity
