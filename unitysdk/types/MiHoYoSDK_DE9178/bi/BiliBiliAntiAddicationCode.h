#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliAntiAddicationCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9443u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BiliBiliAntiAddicationCode : ::System::Int32 {
    TimeTips = 0,
    ConfigFail = -1,
    HearBeatFail = -2,
    Anti = 1,
};
static_assert(sizeof(BiliBiliAntiAddicationCode) == 0x4, "BiliBiliAntiAddicationCode enum size mismatch");
} // namespace MiHoYo::SDK::Win
