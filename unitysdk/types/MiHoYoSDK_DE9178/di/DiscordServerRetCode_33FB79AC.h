#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordServerRetCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8430u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiscordServerRetCode : ::System::Int32 {
    NotBound = 3320,
    TokenAbsent = 3321,
    TokenRefreshFailed = 3322,
    RpDisabled = 3323,
    GameUidNotOwned = 3324,
};
static_assert(sizeof(DiscordServerRetCode) == 0x4, "DiscordServerRetCode enum size mismatch");
} // namespace MiHoYo::SDK::Windows::OS::Channel
