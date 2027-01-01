#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKNetworkNative__HttpRequestErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoSDKNetworkNative__HttpRequestErrorCode : ::System::Int32 {
    SUCCESS = 0,
    TIMEOUT = 28,
};
static_assert(sizeof(HoYoSDKNetworkNative__HttpRequestErrorCode) == 0x4, "HoYoSDKNetworkNative__HttpRequestErrorCode enum size mismatch");
} // namespace MiHoYo::SDK
