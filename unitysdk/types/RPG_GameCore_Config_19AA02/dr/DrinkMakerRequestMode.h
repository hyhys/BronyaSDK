#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerRequestMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13588u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerRequestMode : ::System::Int32 {
    ByFormula = 1,
    ByTags = 2,
};
static_assert(sizeof(DrinkMakerRequestMode) == 0x4, "DrinkMakerRequestMode enum size mismatch");
} // namespace RPG::GameCore
