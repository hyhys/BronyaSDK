#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PSCommerceDialogCheckoutResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8165u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PSCommerceDialogCheckoutResult : ::System::Int32 {
    ErrorOccured = -1,
    Closed = 0,
    UserCanceled = 1,
    Purchased = 2,
};
static_assert(sizeof(PSCommerceDialogCheckoutResult) == 0x4, "PSCommerceDialogCheckoutResult enum size mismatch");
} // namespace MiHoYo::SDK
