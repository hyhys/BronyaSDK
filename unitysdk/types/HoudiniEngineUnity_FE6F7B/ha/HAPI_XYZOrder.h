#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_XYZOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_XYZOrder : ::System::Int32 {
    HAPI_XYZ = 0,
    HAPI_XZY = 1,
    HAPI_YXZ = 2,
    HAPI_YZX = 3,
    HAPI_ZXY = 4,
    HAPI_ZYX = 5,
    HAPI_XYZORDER_DEFAULT = 0,
};
static_assert(sizeof(HAPI_XYZOrder) == 0x4, "HAPI_XYZOrder enum size mismatch");
} // namespace HoudiniEngineUnity
