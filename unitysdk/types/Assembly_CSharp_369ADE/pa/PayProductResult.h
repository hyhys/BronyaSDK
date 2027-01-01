#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PayProductResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PayProductResult : ::System::Int32 {
    SDK_FAILED = 0,
    SUCCEED = 1,
    NOT_LOGIN = 2,
    NOT_DATA_READY = 3,
    PRODUCT_NOT_FOUND = 4,
    PAY_NOT_OPEN = 5,
    CASHIER_PENDING = 6,
};
static_assert(sizeof(PayProductResult) == 0x4, "PayProductResult enum size mismatch");
} // namespace RPG::Client
