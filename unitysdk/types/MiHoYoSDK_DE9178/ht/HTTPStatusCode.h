#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct HTTPStatusCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HTTPStatusCode : ::System::Int32 {
    OK = 200,
    BadRequest = 400,
    Forbidden = 403,
    NotFound = 404,
    MethodNotAllowed = 405,
};
static_assert(sizeof(HTTPStatusCode) == 0x4, "HTTPStatusCode enum size mismatch");
} // namespace MiHoYo::SDK::Win
