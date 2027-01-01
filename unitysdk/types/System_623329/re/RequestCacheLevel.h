#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Cache {
namespace offsets {
struct RequestCacheLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2983u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RequestCacheLevel : ::System::Int32 {
    Default = 0,
    BypassCache = 1,
    CacheOnly = 2,
    CacheIfAvailable = 3,
    Revalidate = 4,
    Reload = 5,
    NoCacheNoStore = 6,
};
static_assert(sizeof(RequestCacheLevel) == 0x4, "RequestCacheLevel enum size mismatch");
} // namespace System::Net::Cache
