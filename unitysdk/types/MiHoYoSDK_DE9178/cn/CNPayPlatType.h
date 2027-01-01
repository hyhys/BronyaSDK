#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct CNPayPlatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CNPayPlatType : ::System::Int32 {
    none = 0,
    wechatpay = 1,
    alipay = 2,
    pcredit = 3,
    unionpay = 4,
};
static_assert(sizeof(CNPayPlatType) == 0x4, "CNPayPlatType enum size mismatch");
} // namespace MiHoYo::SDK
