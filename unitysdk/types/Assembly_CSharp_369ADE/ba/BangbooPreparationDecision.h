#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPreparationDecision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87761u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPreparationDecision : ::System::Int32 {
    Confirmed = 0,
    Cancelled = 1,
    AbandonAndSettle = 2,
};
static_assert(sizeof(BangbooPreparationDecision) == 0x4, "BangbooPreparationDecision enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
