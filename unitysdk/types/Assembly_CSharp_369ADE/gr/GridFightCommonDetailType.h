#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightCommonDetailType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67623u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightCommonDetailType : ::System::Int32 {
    None = 0,
    Role = 1,
    Equip = 2,
    Consumable = 3,
    EquipConfig = 4,
    ConsumableConfig = 5,
    NPC = 6,
    ForgeConfig = 7,
    NPCConfig = 8,
    ShopRole = 9,
    ShopCyrene = 10,
    ShopProjection = 11,
    TrailblazeGood = 12,
    TrailblazeMazeBuffPropertyGood = 13,
    ShopAha = 14,
};
static_assert(sizeof(GridFightCommonDetailType) == 0x4, "GridFightCommonDetailType enum size mismatch");
} // namespace RPG::Client
