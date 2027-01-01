#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_SessionEnvIntType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_SessionEnvIntType : ::System::Int32 {
    HAPI_SESSIONENVINT_INVALID = -1,
    HAPI_SESSIONENVINT_LICENSE = 100,
    HAPI_SESSIONENVINT_MAX = 101,
};
static_assert(sizeof(HAPI_SessionEnvIntType) == 0x4, "HAPI_SessionEnvIntType enum size mismatch");
} // namespace HoudiniEngineUnity
