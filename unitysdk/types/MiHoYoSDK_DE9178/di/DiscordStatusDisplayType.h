#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordStatusDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiscordStatusDisplayType : ::System::Int32 {
    NotSet = -1,
    Name = 0,
    State = 1,
    Details = 2,
};
static_assert(sizeof(DiscordStatusDisplayType) == 0x4, "DiscordStatusDisplayType enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
