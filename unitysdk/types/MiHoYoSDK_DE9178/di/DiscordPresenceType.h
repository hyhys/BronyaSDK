#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordPresenceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8596u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiscordPresenceType : ::System::Int32 {
    Playing = 0,
    Streaming = 1,
    Listening = 2,
    Watching = 3,
    CustomStatus = 4,
    Competing = 5,
    HangStatus = 6,
};
static_assert(sizeof(DiscordPresenceType) == 0x4, "DiscordPresenceType enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
