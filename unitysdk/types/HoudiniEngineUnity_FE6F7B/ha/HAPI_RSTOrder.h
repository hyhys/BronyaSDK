#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_RSTOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42109u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_RSTOrder : ::System::Int32 {
    HAPI_TRS = 0,
    HAPI_TSR = 1,
    HAPI_RTS = 2,
    HAPI_RST = 3,
    HAPI_STR = 4,
    HAPI_SRT = 5,
    HAPI_RSTORDER_DEFAULT = 5,
};
static_assert(sizeof(HAPI_RSTOrder) == 0x4, "HAPI_RSTOrder enum size mismatch");
} // namespace HoudiniEngineUnity
