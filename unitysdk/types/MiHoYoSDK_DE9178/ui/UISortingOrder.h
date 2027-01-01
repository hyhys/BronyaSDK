#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct UISortingOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UISortingOrder : ::System::Int32 {
    Default = 99,
    Low = 1,
    LowMiddle = 100,
    Middle = 199,
    High = 999,
    Max = 1000,
};
static_assert(sizeof(UISortingOrder) == 0x4, "UISortingOrder enum size mismatch");
} // namespace MiHoYo::SDK
