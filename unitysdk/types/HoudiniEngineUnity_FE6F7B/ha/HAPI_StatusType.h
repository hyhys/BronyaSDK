#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_StatusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42079u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_StatusType : ::System::Int32 {
    HAPI_STATUS_CALL_RESULT = 0,
    HAPI_STATUS_COOK_RESULT = 1,
    HAPI_STATUS_COOK_STATE = 2,
    HAPI_STATUS_MAX = 3,
};
static_assert(sizeof(HAPI_StatusType) == 0x4, "HAPI_StatusType enum size mismatch");
} // namespace HoudiniEngineUnity
