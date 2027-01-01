#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_PartType : ::System::Int32 {
    HAPI_PARTTYPE_INVALID = -1,
    HAPI_PARTTYPE_MESH = 0,
    HAPI_PARTTYPE_CURVE = 1,
    HAPI_PARTTYPE_VOLUME = 2,
    HAPI_PARTTYPE_INSTANCER = 3,
    HAPI_PARTTYPE_BOX = 4,
    HAPI_PARTTYPE_SPHERE = 5,
    HAPI_PARTTYPE_MAX = 6,
};
static_assert(sizeof(HAPI_PartType) == 0x4, "HAPI_PartType enum size mismatch");
} // namespace HoudiniEngineUnity
