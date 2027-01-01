#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ImagePacking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_ImagePacking : ::System::Int32 {
    HAPI_IMAGE_PACKING_UNKNOWN = -1,
    HAPI_IMAGE_PACKING_SINGLE = 0,
    HAPI_IMAGE_PACKING_DUAL = 1,
    HAPI_IMAGE_PACKING_RGB = 2,
    HAPI_IMAGE_PACKING_BGR = 3,
    HAPI_IMAGE_PACKING_RGBA = 4,
    HAPI_IMAGE_PACKING_ABGR = 5,
    HAPI_IMAGE_PACKING_MAX = 6,
    HAPI_IMAGE_PACKING_DEFAULT3 = 2,
    HAPI_IMAGE_PACKING_DEFAULT4 = 4,
};
static_assert(sizeof(HAPI_ImagePacking) == 0x4, "HAPI_ImagePacking enum size mismatch");
} // namespace HoudiniEngineUnity
