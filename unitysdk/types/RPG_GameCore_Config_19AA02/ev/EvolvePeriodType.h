#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolvePeriodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolvePeriodType : ::System::Int32 {
    Unknown = 0,
    PeriodFirst = 1,
    PeriodSecond = 2,
    PeriodThird = 3,
    PeriodExtra = 4,
};
static_assert(sizeof(EvolvePeriodType) == 0x4, "EvolvePeriodType enum size mismatch");
} // namespace RPG::GameCore
