#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FeverTimePeriodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25862u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FeverTimePeriodType : ::System::Int32 {
    P0 = 0,
    P1 = 1,
    P2 = 2,
    P3 = 3,
};
static_assert(sizeof(FeverTimePeriodType) == 0x4, "FeverTimePeriodType enum size mismatch");
} // namespace RPG::GameCore
