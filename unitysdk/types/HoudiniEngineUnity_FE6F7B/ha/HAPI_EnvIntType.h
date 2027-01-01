#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_EnvIntType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42113u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_EnvIntType : ::System::Int32 {
    HAPI_ENVINT_INVALID = -1,
    HAPI_ENVINT_VERSION_HOUDINI_MAJOR = 100,
    HAPI_ENVINT_VERSION_HOUDINI_MINOR = 110,
    HAPI_ENVINT_VERSION_HOUDINI_BUILD = 120,
    HAPI_ENVINT_VERSION_HOUDINI_PATCH = 130,
    HAPI_ENVINT_VERSION_HOUDINI_ENGINE_MAJOR = 200,
    HAPI_ENVINT_VERSION_HOUDINI_ENGINE_MINOR = 210,
    HAPI_ENVINT_VERSION_HOUDINI_ENGINE_API = 220,
    HAPI_ENVINT_MAX = 221,
};
static_assert(sizeof(HAPI_EnvIntType) == 0x4, "HAPI_EnvIntType enum size mismatch");
} // namespace HoudiniEngineUnity
