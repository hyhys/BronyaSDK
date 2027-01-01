#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_CurveDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_CurveDataType : ::System::Int32 {
    INVALID = 0,
    GEO_COORDS_PARAM = 1,
    HAPI_COORDS_PARAM = 2,
    POSITION_ATTRIBUTE = 3,
};
static_assert(sizeof(HEU_CurveDataType) == 0x4, "HEU_CurveDataType enum size mismatch");
} // namespace HoudiniEngineUnity
