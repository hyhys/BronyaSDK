#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13596u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerUnlockType : ::System::Int32 {
    None = 0,
    Level = 1,
    SubMission = 2,
};
static_assert(sizeof(DrinkMakerUnlockType) == 0x4, "DrinkMakerUnlockType enum size mismatch");
} // namespace RPG::GameCore
