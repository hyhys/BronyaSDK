#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CurveOrders_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42107u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_CurveOrders : ::System::Int32 {
    HAPI_CURVE_ORDER_VARYING = 0,
    HAPI_CURVE_ORDER_INVALID = 1,
    HAPI_CURVE_ORDER_LINEAR = 2,
    HAPI_CURVE_ORDER_QUADRATIC = 3,
    HAPI_CURVE_ORDER_CUBIC = 4,
};
static_assert(sizeof(HAPI_CurveOrders) == 0x4, "HAPI_CurveOrders enum size mismatch");
} // namespace HoudiniEngineUnity
