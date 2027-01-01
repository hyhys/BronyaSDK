#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_VolumeVisualType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_VolumeVisualType : ::System::Int32 {
    HAPI_VOLUMEVISTYPE_INVALID = -1,
    HAPI_VOLUMEVISTYPE_SMOKE = 0,
    HAPI_VOLUMEVISTYPE_RAINBOW = 1,
    HAPI_VOLUMEVISTYPE_ISO = 2,
    HAPI_VOLUMEVISTYPE_INVISIBLE = 3,
    HAPI_VOLUMEVISTYPE_HEIGHTFIELD = 4,
    HAPI_VOLUMEVISTYPE_MAX = 5,
};
static_assert(sizeof(HAPI_VolumeVisualType) == 0x4, "HAPI_VolumeVisualType enum size mismatch");
} // namespace HoudiniEngineUnity
