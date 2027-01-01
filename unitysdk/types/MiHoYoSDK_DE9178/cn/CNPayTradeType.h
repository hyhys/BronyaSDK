#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CNPayTradeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNPayTradeType : ::System::Int32 {
    Default = 0,
    IOS = 1,
    Android = 2,
    PcCashier = 3,
    MixedQRCode = 4,
    H5 = 5,
    WechatWap = 6,
};
static_assert(sizeof(CNPayTradeType) == 0x4, "CNPayTradeType enum size mismatch");
} // namespace MiHoYo::SDK
