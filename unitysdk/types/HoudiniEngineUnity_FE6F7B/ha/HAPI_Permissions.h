#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_Permissions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_Permissions : ::System::Int32 {
    HAPI_PERMISSIONS_NON_APPLICABLE = 0,
    HAPI_PERMISSIONS_READ_WRITE = 1,
    HAPI_PERMISSIONS_READ_ONLY = 2,
    HAPI_PERMISSIONS_WRITE_ONLY = 3,
    HAPI_PERMISSIONS_MAX = 4,
};
static_assert(sizeof(HAPI_Permissions) == 0x4, "HAPI_Permissions enum size mismatch");
} // namespace HoudiniEngineUnity
