#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerFormulaUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerFormulaUnlockType : ::System::Int32 {
    PlayerLevel = 1,
    FinishSubMission = 2,
};
static_assert(sizeof(DrinkMakerFormulaUnlockType) == 0x4, "DrinkMakerFormulaUnlockType enum size mismatch");
} // namespace RPG::GameCore
