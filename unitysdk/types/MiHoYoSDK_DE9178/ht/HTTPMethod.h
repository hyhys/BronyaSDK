#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct HTTPMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9523u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HTTPMethod : ::System::Int32 {
    Get = 0,
};
static_assert(sizeof(HTTPMethod) == 0x4, "HTTPMethod enum size mismatch");
} // namespace MiHoYo::SDK::Win
