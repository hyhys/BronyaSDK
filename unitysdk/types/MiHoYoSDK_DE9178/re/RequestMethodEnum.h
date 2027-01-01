#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct RequestMethodEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8563u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RequestMethodEnum : ::System::Int32 {
    eUnknown = 0,
    eOptions = 1,
    eGet = 2,
    ePost = 3,
};
static_assert(sizeof(RequestMethodEnum) == 0x4, "RequestMethodEnum enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
