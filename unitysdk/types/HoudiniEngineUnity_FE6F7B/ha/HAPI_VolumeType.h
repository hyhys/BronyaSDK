#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_VolumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42100u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_VolumeType : ::System::Int32 {
    HAPI_VOLUMETYPE_INVALID = -1,
    HAPI_VOLUMETYPE_HOUDINI = 0,
    HAPI_VOLUMETYPE_VDB = 1,
    HAPI_VOLUMETYPE_MAX = 2,
};
static_assert(sizeof(HAPI_VolumeType) == 0x4, "HAPI_VolumeType enum size mismatch");
} // namespace HoudiniEngineUnity
