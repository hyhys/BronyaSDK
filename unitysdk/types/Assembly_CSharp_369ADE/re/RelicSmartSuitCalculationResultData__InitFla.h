#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCalculationResultData__InitFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RelicSmartSuitCalculationResultData__InitFlag : ::System::Int32 {
    None = 0,
    Rank = 1,
    ExtraScore = 2,
};
static_assert(sizeof(RelicSmartSuitCalculationResultData__InitFlag) == 0x4, "RelicSmartSuitCalculationResultData__InitFlag enum size mismatch");
} // namespace RPG::Client::RelicSmartSuit
