#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IBJPMEHJNMA__EnterBattlePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IBJPMEHJNMA__EnterBattlePriority : ::System::Int32 {
    VeryHigh = 0,
    High = 1,
    Middle = 2,
    Low = 3,
    Default = 4,
};
static_assert(sizeof(IBJPMEHJNMA__EnterBattlePriority) == 0x4, "IBJPMEHJNMA__EnterBattlePriority enum size mismatch");
