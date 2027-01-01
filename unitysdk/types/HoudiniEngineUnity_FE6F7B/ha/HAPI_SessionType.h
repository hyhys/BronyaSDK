#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_SessionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42084u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_SessionType : ::System::Int32 {
    HAPI_SESSION_INPROCESS = 0,
    HAPI_SESSION_THRIFT = 1,
    HAPI_SESSION_CUSTOM1 = 2,
    HAPI_SESSION_CUSTOM2 = 3,
    HAPI_SESSION_CUSTOM3 = 4,
    HAPI_SESSION_MAX = 5,
};
static_assert(sizeof(HAPI_SessionType) == 0x4, "HAPI_SessionType enum size mismatch");
} // namespace HoudiniEngineUnity
