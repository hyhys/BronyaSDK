#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__ServerError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiHoYoSDKServer__ServerError : ::System::Int32 {
    ConnectFailed = -2001,
    LogError = -2002,
    NetworkError = -2003,
    NetworkTimeOut = -2004,
};
static_assert(sizeof(MiHoYoSDKServer__ServerError) == 0x4, "MiHoYoSDKServer__ServerError enum size mismatch");
} // namespace MiHoYo::SDK
