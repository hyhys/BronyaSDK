#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_InputCurveParameterization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42099u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_InputCurveParameterization : ::System::Int32 {
    HAPI_CURVEPARAMETERIZATION_INVALID = -1,
    HAPI_CURVEPARAMETERIZATION_UNIFORM = 0,
    HAPI_CURVEPARAMETERIZATION_CHORD = 1,
    HAPI_CURVEPARAMETERIZATION_CENTRIPETAL = 2,
    HAPI_CURVEPARAMETERIZATION_MAX = 3,
};
static_assert(sizeof(HAPI_InputCurveParameterization) == 0x4, "HAPI_InputCurveParameterization enum size mismatch");
} // namespace HoudiniEngineUnity
