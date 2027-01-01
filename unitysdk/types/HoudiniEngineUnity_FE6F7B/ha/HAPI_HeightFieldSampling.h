#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_HeightFieldSampling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42116u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_HeightFieldSampling : ::System::Int32 {
    HAPI_HEIGHTFIELD_SAMPLING_CENTER = 0,
    HAPI_HEIGHTFIELD_SAMPLING_CORNER = 1,
};
static_assert(sizeof(HAPI_HeightFieldSampling) == 0x4, "HAPI_HeightFieldSampling enum size mismatch");
} // namespace HoudiniEngineUnity
