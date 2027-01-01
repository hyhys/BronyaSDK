#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15953u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimitType : ::System::Int32 {
    Null = 0,
    Level = 1,
    MainMission = 3,
    EventMission = 4,
    WorldLevel = 5,
    PreGoods = 6,
    HasNoRefreshGoods = 7,
    SubMission = 8,
    ItemNum = 9,
    EquipmentRankUpNum = 10,
    AvatarNum = 11,
    FinishQuest = 12,
    MinCurrencyRemain = 13,
    GiftLimit = 14,
    Gender = 15,
};
static_assert(sizeof(LimitType) == 0x4, "LimitType enum size mismatch");
} // namespace RPG::GameCore
