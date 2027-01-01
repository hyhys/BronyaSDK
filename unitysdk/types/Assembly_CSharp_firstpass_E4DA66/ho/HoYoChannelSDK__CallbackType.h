#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSDK__CallbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelSDK__CallbackType : ::System::Int32 {
    MicroTxn = 0,
    GameOverlayActivated = 1,
    AuthStatusChanged = 2,
    SocialUpdate = 3,
    InviteReceived = 4,
    Loaded = 5,
    Unloaded = 6,
};
static_assert(sizeof(HoYoChannelSDK__CallbackType) == 0x4, "HoYoChannelSDK__CallbackType enum size mismatch");
} // namespace MiHoYo::SDK
