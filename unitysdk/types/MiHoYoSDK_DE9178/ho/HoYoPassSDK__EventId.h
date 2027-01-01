#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__EventId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8340u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__EventId : ::System::Int32 {
    Unknown = 0,
    InitResult = 16,
    RiskChallenge = 256,
    ReactivateAccount = 512,
    ProtectiveBan = 768,
    NewDeviceVerification = 1024,
    AgeGate = 1280,
    ThirdpartyAccountBinding = 1536,
    ChannelAccountBinding = 1792,
    LoginResult = 65536,
    DataReport = 131072,
    LogStrategyUpdate = 196608,
    CurrentRegionUpdate = 262144,
};
static_assert(sizeof(HoYoPassSDK__EventId) == 0x4, "HoYoPassSDK__EventId enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
