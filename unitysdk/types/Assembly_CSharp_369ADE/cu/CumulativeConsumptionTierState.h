#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CumulativeConsumptionTierState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CumulativeConsumptionTierState : ::System::Int32 {
    None = 0,
    Locked = 1,
    CanTake = 3,
    HasTaken = 4,
};
static_assert(sizeof(CumulativeConsumptionTierState) == 0x4, "CumulativeConsumptionTierState enum size mismatch");
} // namespace RPG::Client
