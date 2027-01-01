#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerQuantifyTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerQuantifyTagType : ::System::Int32 {
    None = 0,
    Sweetness = 1,
    Acidity = 2,
    Freshness = 3,
    Texture = 4,
    CheersTypeA = 100,
    CheersTypeB = 101,
    CheersTypeC = 102,
};
static_assert(sizeof(DrinkMakerQuantifyTagType) == 0x4, "DrinkMakerQuantifyTagType enum size mismatch");
} // namespace RPG::GameCore
