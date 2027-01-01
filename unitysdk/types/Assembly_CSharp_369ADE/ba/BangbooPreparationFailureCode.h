#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPreparationFailureCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87860u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPreparationFailureCode : ::System::Int32 {
    None = 0,
    SlotFull = 1,
    PowerNotEnough = 2,
    BangbooBanned = 3,
    BangbooLocked = 4,
    AlreadySelected = 5,
    ForcedNotRemovable = 6,
    NotSelected = 7,
    CombatCountNotMet = 8,
    TacticCountNotMet = 9,
    CombatCountFull = 10,
    TacticCountFull = 11,
    EmptySelection = 12,
};
static_assert(sizeof(BangbooPreparationFailureCode) == 0x4, "BangbooPreparationFailureCode enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
