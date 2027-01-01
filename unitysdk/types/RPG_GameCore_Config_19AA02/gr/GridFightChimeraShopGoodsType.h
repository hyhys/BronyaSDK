#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightChimeraShopGoodsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14223u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightChimeraShopGoodsType : ::System::Int32 {
    None = 0,
    Chimera = 1,
    Consumable = 2,
    Gold = 3,
};
static_assert(sizeof(GridFightChimeraShopGoodsType) == 0x4, "GridFightChimeraShopGoodsType enum size mismatch");
} // namespace RPG::GameCore
