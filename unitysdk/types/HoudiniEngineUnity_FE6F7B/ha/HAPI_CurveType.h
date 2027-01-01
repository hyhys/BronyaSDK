#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CurveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42097u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_CurveType : ::System::Int32 {
    HAPI_CURVETYPE_INVALID = -1,
    HAPI_CURVETYPE_LINEAR = 0,
    HAPI_CURVETYPE_NURBS = 1,
    HAPI_CURVETYPE_BEZIER = 2,
    HAPI_CURVETYPE_MAX = 3,
};
static_assert(sizeof(HAPI_CurveType) == 0x4, "HAPI_CurveType enum size mismatch");
} // namespace HoudiniEngineUnity
