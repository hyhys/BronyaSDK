#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_GeoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_GeoType : ::System::Int32 {
    HAPI_GEOTYPE_INVALID = -1,
    HAPI_GEOTYPE_DEFAULT = 0,
    HAPI_GEOTYPE_INTERMEDIATE = 1,
    HAPI_GEOTYPE_INPUT = 2,
    HAPI_GEOTYPE_CURVE = 3,
    HAPI_GEOTYPE_MAX = 4,
};
static_assert(sizeof(HAPI_GeoType) == 0x4, "HAPI_GeoType enum size mismatch");
} // namespace HoudiniEngineUnity
