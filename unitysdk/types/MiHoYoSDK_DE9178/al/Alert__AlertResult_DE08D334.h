#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Alert__AlertResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8467u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Alert__AlertResult : ::System::Int32 {
    Sure = 0,
    Close = 1,
};
static_assert(sizeof(Alert__AlertResult) == 0x4, "Alert__AlertResult enum size mismatch");
} // namespace MiHoYo::SDK::UI
