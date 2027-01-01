#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct OrderStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OrderStatus : ::System::Int32 {
    Init = 0,
    Prepay = 1,
    Verify = 2,
    Payed = 3,
    Refund = 4,
    InTransit = 5,
    GetBack = 6,
    Finish = 900,
    Timeout = 901,
    Cancel = 902,
    Reject = 903,
};
static_assert(sizeof(OrderStatus) == 0x4, "OrderStatus enum size mismatch");
} // namespace MiHoYo::SDK
