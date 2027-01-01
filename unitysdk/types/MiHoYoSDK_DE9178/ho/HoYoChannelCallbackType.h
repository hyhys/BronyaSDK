#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelCallbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelCallbackType : ::System::Int32 {
    MicroTxn = 0,
    GameOverlayActivated = 1,
    AuthStatusChanged = 2,
    SocialUpdate = 3,
    InviteReceived = 4,
    Loaded = 5,
    Unloaded = 6,
};
static_assert(sizeof(HoYoChannelCallbackType) == 0x4, "HoYoChannelCallbackType enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
