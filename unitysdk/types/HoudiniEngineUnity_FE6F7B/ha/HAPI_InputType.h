#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_InputType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42106u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_InputType : ::System::Int32 {
    HAPI_INPUT_INVALID = -1,
    HAPI_INPUT_TRANSFORM = 0,
    HAPI_INPUT_GEOMETRY = 1,
    HAPI_INPUT_MAX = 2,
};
static_assert(sizeof(HAPI_InputType) == 0x4, "HAPI_InputType enum size mismatch");
} // namespace HoudiniEngineUnity
