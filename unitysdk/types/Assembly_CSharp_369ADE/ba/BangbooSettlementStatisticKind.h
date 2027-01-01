#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooSettlementStatisticKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooSettlementStatisticKind : ::System::Int32 {
    Invalid = 0,
    PlaceBangbooCount = 1,
    CombineBangbooCount = 2,
    EvolveBangbooCount = 3,
    CostPower = 4,
};
static_assert(sizeof(BangbooSettlementStatisticKind) == 0x4, "BangbooSettlementStatisticKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
