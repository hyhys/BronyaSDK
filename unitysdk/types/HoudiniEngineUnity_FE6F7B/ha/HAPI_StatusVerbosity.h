#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_StatusVerbosity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_StatusVerbosity : ::System::Int32 {
    HAPI_STATUSVERBOSITY_0 = 0,
    HAPI_STATUSVERBOSITY_1 = 1,
    HAPI_STATUSVERBOSITY_2 = 2,
    HAPI_STATUSVERBOSITY_ALL = 2,
    HAPI_STATUSVERBOSITY_ERRORS = 0,
    HAPI_STATUSVERBOSITY_WARNINGS = 1,
    HAPI_STATUSVERBOSITY_MESSAGES = 2,
};
static_assert(sizeof(HAPI_StatusVerbosity) == 0x4, "HAPI_StatusVerbosity enum size mismatch");
} // namespace HoudiniEngineUnity
