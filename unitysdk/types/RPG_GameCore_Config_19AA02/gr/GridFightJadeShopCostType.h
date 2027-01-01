#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightJadeShopCostType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14226u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightJadeShopCostType : ::System::Int32 {
    Gold = 1,
    Hp = 2,
};
static_assert(sizeof(GridFightJadeShopCostType) == 0x4, "GridFightJadeShopCostType enum size mismatch");
} // namespace RPG::GameCore
