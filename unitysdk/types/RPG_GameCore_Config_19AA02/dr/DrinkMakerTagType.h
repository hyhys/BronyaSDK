#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13594u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerTagType : ::System::Int32 {
    Temperature = 1,
    Taste = 2,
    Special = 3,
};
static_assert(sizeof(DrinkMakerTagType) == 0x4, "DrinkMakerTagType enum size mismatch");
} // namespace RPG::GameCore
