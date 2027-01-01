#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42085u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_State : ::System::Int32 {
    HAPI_STATE_READY = 0,
    HAPI_STATE_READY_WITH_FATAL_ERRORS = 1,
    HAPI_STATE_READY_WITH_COOK_ERRORS = 2,
    HAPI_STATE_STARTING_COOK = 3,
    HAPI_STATE_COOKING = 4,
    HAPI_STATE_STARTING_LOAD = 5,
    HAPI_STATE_LOADING = 6,
    HAPI_STATE_MAX = 7,
    HAPI_STATE_MAX_READY_STATE = 2,
};
static_assert(sizeof(HAPI_State) == 0x4, "HAPI_State enum size mismatch");
} // namespace HoudiniEngineUnity
