#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CacheProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_CacheProperty : ::System::Int32 {
    HAPI_CACHEPROP_CURRENT = 0,
    HAPI_CACHEPROP_HAS_MIN = 1,
    HAPI_CACHEPROP_MIN = 2,
    HAPI_CACHEPROP_HAS_MAX = 3,
    HAPI_CACHEPROP_MAX = 4,
    HAPI_CACHEPROP_CULL_LEVEL = 5,
};
static_assert(sizeof(HAPI_CacheProperty) == 0x4, "HAPI_CacheProperty enum size mismatch");
} // namespace HoudiniEngineUnity
