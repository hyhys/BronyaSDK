#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PayPlat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PayPlat : ::System::Int32 {
    ALIPAY = 0,
    WEIXIN = 1,
};
static_assert(sizeof(PayPlat) == 0x4, "PayPlat enum size mismatch");
} // namespace MiHoYo::SDK
