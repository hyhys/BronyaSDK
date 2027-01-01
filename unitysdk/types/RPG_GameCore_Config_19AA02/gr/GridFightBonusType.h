#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightBonusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightBonusType : ::System::Int32 {
    Gold = 0,
    Refresh = 2,
    SpecificAvatar = 5,
    RandomAvatar = 6,
    Item = 7,
    Exp = 8,
    Orb = 9,
    RandomEquipByCategory = 13,
    RandomEquipByFunc = 14,
    RandomSameAvatar = 15,
    SpecificAvatarWithEquip = 16,
    SpecificAvatarWithRandomEquip = 17,
    SpotLightReplaceCnt = 18,
    Augment = 19,
    SpotLightFreeRefreshCnt = 20,
    TrailblazeShopCoin = 21,
    ElationGoods = 22,
    GlobalHp = 23,
    ElationItem = 24,
    AllAvatarByRarity = 25,
};
static_assert(sizeof(GridFightBonusType) == 0x4, "GridFightBonusType enum size mismatch");
} // namespace RPG::GameCore
