#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PackedPrimInstancingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42086u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_PackedPrimInstancingMode : ::System::Int32 {
    HAPI_PACKEDPRIM_INSTANCING_MODE_INVALID = -1,
    HAPI_PACKEDPRIM_INSTANCING_MODE_DISABLED = 0,
    HAPI_PACKEDPRIM_INSTANCING_MODE_HIERARCHY = 1,
    HAPI_PACKEDPRIM_INSTANCING_MODE_FLAT = 2,
    HAPI_PACKEDPRIM_INSTANCING_MODE_MAX = 3,
};
static_assert(sizeof(HAPI_PackedPrimInstancingMode) == 0x4, "HAPI_PackedPrimInstancingMode enum size mismatch");
} // namespace HoudiniEngineUnity
