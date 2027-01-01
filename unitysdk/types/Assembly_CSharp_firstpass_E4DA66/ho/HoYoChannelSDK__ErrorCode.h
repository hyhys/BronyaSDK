#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSDK__ErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48408u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelSDK__ErrorCode : ::System::Int32 {
    SUCCESS = 0,
    GENERIC_ERROR = -1,
    CANCELLED = -6,
    SHUTDOWN_REQUIRED = -1001,
    NO_CLIENT = -1002,
    VERSION_MISMATCH = -1003,
    UPDATE_REQUIRED = -1004,
    USER_NOT_SIGNED_IN = -2001,
    USER_ACTION_REQUIRED = -2002,
    PURCHASE_PROCESSING = 4005,
};
static_assert(sizeof(HoYoChannelSDK__ErrorCode) == 0x4, "HoYoChannelSDK__ErrorCode enum size mismatch");
} // namespace MiHoYo::SDK
