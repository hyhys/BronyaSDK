#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct HTTPHeaderField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9525u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HTTPHeaderField : ::System::Int32 {
    AccessControlAllowOrigin = 0,
    CacheControl = 1,
    Connection = 2,
    ContentLength = 3,
    Date = 4,
};
static_assert(sizeof(HTTPHeaderField) == 0x4, "HTTPHeaderField enum size mismatch");
} // namespace MiHoYo::SDK::Win
