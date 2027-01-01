#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightElationGoodsType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightElationGoodsType : ::System::Int32 {
    ElationGoodConsumable = 1,
    ElationGoodForge = 2,
    ElationGoodRandomBasicEquip = 3,
    ElationGoodRandonCraftEquip = 4,
    ElationGoodExpandSlot = 5,
    ElationGoodAddNormalEquip = 6,
};
static_assert(sizeof(GridFightElationGoodsType) == 0x4, "GridFightElationGoodsType enum size mismatch");
} // namespace RPG::GameCore
