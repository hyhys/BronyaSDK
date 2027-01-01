#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_GroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42095u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_GroupType : ::System::Int32 {
    HAPI_GROUPTYPE_INVALID = -1,
    HAPI_GROUPTYPE_POINT = 0,
    HAPI_GROUPTYPE_PRIM = 1,
    HAPI_GROUPTYPE_EDGE = 2,
    HAPI_GROUPTYPE_MAX = 3,
};
static_assert(sizeof(HAPI_GroupType) == 0x4, "HAPI_GroupType enum size mismatch");
} // namespace HoudiniEngineUnity
