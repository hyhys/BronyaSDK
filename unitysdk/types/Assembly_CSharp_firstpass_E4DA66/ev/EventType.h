#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::SdkReport {
namespace offsets {
struct EventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48503u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EventType : ::System::Int32 {
    Unknown = 0,
    LButton = 1,
    MButton = 2,
    RButton = 3,
    Key = 4,
    BrowserTime = 5,
    UnityFrame = 6,
};
static_assert(sizeof(EventType) == 0x4, "EventType enum size mismatch");
} // namespace MiHoYo::SDK::SdkReport
