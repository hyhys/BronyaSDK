#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingFailureCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82542u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingFailureCode : ::System::Int32 {
    None = 0,
    RuntimeUnavailable = 1,
    GameStateInvalid = 2,
    InvalidConfiguration = 3,
    CellNotFound = 4,
    CellUnavailable = 5,
    CellOccupied = 6,
    CellRequiresSupport = 7,
    EnergyNotEnough = 8,
    PlacementCoolingDown = 9,
    UnitNotFound = 10,
    UnitNotPlaced = 11,
    UnitNotMovable = 12,
    NotCombinable = 13,
    StarLimitReached = 14,
    ProductPoolFull = 15,
    InvalidTimeScale = 16,
    OperationFailed = 17,
    TutorialBlocked = 18,
};
static_assert(sizeof(BangbooVsChenlingFailureCode) == 0x4, "BangbooVsChenlingFailureCode enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
