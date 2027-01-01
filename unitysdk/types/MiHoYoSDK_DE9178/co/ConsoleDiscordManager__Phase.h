#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct ConsoleDiscordManager__Phase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9202u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleDiscordManager__Phase : ::System::Int32 {
    Idle = 0,
    UpdatingToken = 3,
    Connecting = 4,
    Ready = 5,
    Failed = 6,
};
static_assert(sizeof(ConsoleDiscordManager__Phase) == 0x4, "ConsoleDiscordManager__Phase enum size mismatch");
} // namespace MiHoYo::SDK::Console::OS
