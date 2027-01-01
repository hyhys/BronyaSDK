#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_License_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_License : ::System::Int32 {
    HAPI_LICENSE_NONE = 0,
    HAPI_LICENSE_HOUDINI_ENGINE = 1,
    HAPI_LICENSE_HOUDINI = 2,
    HAPI_LICENSE_HOUDINI_FX = 3,
    HAPI_LICENSE_HOUDINI_ENGINE_INDIE = 4,
    HAPI_LICENSE_HOUDINI_INDIE = 5,
    HAPI_LICENSE_HOUDINI_ENGINE_UNITY_UNREAL = 6,
    HAPI_LICENSE_HOUDINI_EDUCATION = 7,
    HAPI_LICENSE_HOUDINI_ENGINE_EDUCATION = 8,
    HAPI_LICENSE_MAX = 9,
};
static_assert(sizeof(HAPI_License) == 0x4, "HAPI_License enum size mismatch");
} // namespace HoudiniEngineUnity
