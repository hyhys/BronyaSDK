#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct AlertCompliance__AlertResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8043u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlertCompliance__AlertResult : ::System::Int32 {
    Sure = 0,
    Close = 1,
};
static_assert(sizeof(AlertCompliance__AlertResult) == 0x4, "AlertCompliance__AlertResult enum size mismatch");
} // namespace MiHoYo::SDK
