#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__ErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8339u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__ErrorCode : ::System::Int32 {
    NetworkError = -1,
    OK = 0,
    Fail = 1,
    InvalidArgument = 2,
    NotInitialize = 3,
    InitedAlready = 4,
    InsufficientBuffer = 5,
    ThirdpartyAuthTimeout = 6,
    ThirdpartyAuthFailed = 7,
    NoAccountForAutoLogin = 8,
    InvalidToken = 9,
    NeedLoginAfterReactivate = 10,
    AgeGateAccountBanned = 11,
};
static_assert(sizeof(HoYoPassSDK__ErrorCode) == 0x4, "HoYoPassSDK__ErrorCode enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
