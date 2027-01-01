#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13605u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerCupType : ::System::Int32 {
    None = 0,
    SmallCup = 1,
    MediumCup = 2,
    LargeCup = 3,
};
static_assert(sizeof(DrinkMakerCupType) == 0x4, "DrinkMakerCupType enum size mismatch");
} // namespace RPG::GameCore
