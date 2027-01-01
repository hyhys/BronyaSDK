#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_InputCurveMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42098u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_InputCurveMethod : ::System::Int32 {
    HAPI_CURVEMETHOD_INVALID = -1,
    HAPI_CURVEMETHOD_CVS = 0,
    HAPI_CURVEMETHOD_BREAKPOINTS = 1,
    HAPI_CURVEMETHOD_MAX = 2,
};
static_assert(sizeof(HAPI_InputCurveMethod) == 0x4, "HAPI_InputCurveMethod enum size mismatch");
} // namespace HoudiniEngineUnity
