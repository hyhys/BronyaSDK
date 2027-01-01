#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PayVendor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PayVendor : ::System::Int32 {
    VISA = 0,
    ECMC = 1,
    AMEX = 2,
    JCB = 3,
    PAYPAL = 4,
};
static_assert(sizeof(PayVendor) == 0x4, "PayVendor enum size mismatch");
} // namespace MiHoYo::SDK
