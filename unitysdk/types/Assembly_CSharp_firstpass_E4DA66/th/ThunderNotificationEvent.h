#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ThunderNotificationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThunderNotificationEvent : ::System::Int32 {
    AllProgress = 0,
    StateChange = 1,
    DownloadOver = 2,
};
static_assert(sizeof(ThunderNotificationEvent) == 0x4, "ThunderNotificationEvent enum size mismatch");
} // namespace MiHoYo::SDK
