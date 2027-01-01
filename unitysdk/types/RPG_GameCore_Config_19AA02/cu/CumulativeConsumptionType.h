#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CumulativeConsumptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CumulativeConsumptionType : ::System::Int32 {
    None = 0,
    SecondAnniversary = 1,
    ActivityRecharge = 2,
    ThirdAnniversary = 3,
    ActivityRechargeExEidolon = 4,
};
static_assert(sizeof(CumulativeConsumptionType) == 0x4, "CumulativeConsumptionType enum size mismatch");
} // namespace RPG::GameCore
