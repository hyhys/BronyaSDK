#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ImageDataFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_ImageDataFormat : ::System::Int32 {
    HAPI_IMAGE_DATA_UNKNOWN = -1,
    HAPI_IMAGE_DATA_INT8 = 0,
    HAPI_IMAGE_DATA_INT16 = 1,
    HAPI_IMAGE_DATA_INT32 = 2,
    HAPI_IMAGE_DATA_FLOAT16 = 3,
    HAPI_IMAGE_DATA_FLOAT32 = 4,
    HAPI_IMAGE_DATA_MAX = 5,
    HAPI_IMAGE_DATA_DEFAULT = 0,
};
static_assert(sizeof(HAPI_ImageDataFormat) == 0x4, "HAPI_ImageDataFormat enum size mismatch");
} // namespace HoudiniEngineUnity
