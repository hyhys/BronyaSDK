#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_RampType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_RampType : ::System::Int32 {
    HAPI_RAMPTYPE_INVALID = -1,
    HAPI_RAMPTYPE_FLOAT = 0,
    HAPI_RAMPTYPE_COLOR = 1,
    HAPI_RAMPTYPE_MAX = 2,
};
static_assert(sizeof(HAPI_RampType) == 0x4, "HAPI_RampType enum size mismatch");
} // namespace HoudiniEngineUnity
