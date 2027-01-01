#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialOrderFinishTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialOrderFinishTypeEnum : ::System::Int32 {
    Unknown = 0,
    ProfitGreater = 1,
    GoodsNumGreater = 2,
    RemainAnchorLessOrEqual = 3,
    SpecifiedTypeGoodsNumGreater = 4,
};
static_assert(sizeof(SpecialOrderFinishTypeEnum) == 0x4, "SpecialOrderFinishTypeEnum enum size mismatch");
} // namespace RPG::GameCore
