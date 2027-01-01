#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct NotificationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8171u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NotificationType : ::System::Int32 {
    NOTIFICATION_TYPE_UNKNOWN = 0,
    NOTIFICATION_TYPE_STORE_ACCOUNT_INFO = 1,
};
static_assert(sizeof(NotificationType) == 0x4, "NotificationType enum size mismatch");
} // namespace MiHoYo::SDK
