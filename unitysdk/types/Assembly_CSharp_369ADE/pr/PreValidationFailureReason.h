#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct PreValidationFailureReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreValidationFailureReason : ::System::Int32 {
    None = 0,
    RecipeLocked = 1,
    NoStock = 2,
    NoFinishedDish = 3,
    TargetBlocked = 4,
    NoAvailableSource = 5,
    NoReadyOccupant = 6,
    NoLandingSlot = 7,
};
static_assert(sizeof(PreValidationFailureReason) == 0x4, "PreValidationFailureReason enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
