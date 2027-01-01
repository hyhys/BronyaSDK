#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Curve__CurveEditState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_Curve__CurveEditState : ::System::Int32 {
    INVALID = 0,
    GENERATED = 1,
    EDITING = 2,
    REQUIRES_GENERATION = 3,
};
static_assert(sizeof(HEU_Curve__CurveEditState) == 0x4, "HEU_Curve__CurveEditState enum size mismatch");
} // namespace HoudiniEngineUnity
