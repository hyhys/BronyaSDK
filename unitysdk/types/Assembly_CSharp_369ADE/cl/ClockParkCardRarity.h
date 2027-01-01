#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClockParkCardRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64046u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkCardRarity : ::System::Int32 {
    None = 0,
    Normal = 1,
    AllPositive = 2,
    AllNegative = 3,
    PartialPositiveOrNone = 4,
    PartialNegativeOrNone = 5,
};
static_assert(sizeof(ClockParkCardRarity) == 0x4, "ClockParkCardRarity enum size mismatch");
} // namespace RPG::Client
