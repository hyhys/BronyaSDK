#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightOpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightOpType : ::System::Int32 {
    BuyShop = 1,
    RefreshShop = 2,
    BuyExp = 3,
    UpdatePos = 4,
    RecycleRole = 5,
    UseOrb = 6,
    UseForge = 7,
    Craft = 8,
    Dress = 9,
    UseConsumable = 10,
    TrackTrait = 11,
    TrackEquip = 12,
    EnterBattle = 13,
    UpdateRoleToBench = 15,
    LockShop = 16,
    CancelTrackTrait = 17,
    CancelTrackEquip = 18,
};
static_assert(sizeof(GridFightOpType) == 0x4, "GridFightOpType enum size mismatch");
} // namespace RPG::GameCore
