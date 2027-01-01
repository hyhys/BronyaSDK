#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPlayerPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67278u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPlayerPropertyType : ::System::Int32 {
    HP = 0,
    MaxHP = 1,
    Level = 2,
    Exp = 3,
    Gold = 4,
    RoleMaxNum = 5,
    BuyExpCost = 6,
    LockType = 7,
    TrackTraits = 8,
    KeepWinCnt = 9,
    MaxBackRoleNum = 10,
    MaxBenchRoleNum = 11,
    MaxInterestNum = 12,
    TrackEquips = 13,
    PlayerLevelLimit = 14,
    BuyExpHpCost = 15,
};
static_assert(sizeof(GridFightPlayerPropertyType) == 0x4, "GridFightPlayerPropertyType enum size mismatch");
} // namespace RPG::Client
