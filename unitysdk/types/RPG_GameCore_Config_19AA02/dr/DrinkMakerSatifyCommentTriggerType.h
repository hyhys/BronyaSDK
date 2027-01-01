#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerSatifyCommentTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13634u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerSatifyCommentTriggerType : ::System::Int32 {
    None = 0,
    ByTagCombination = 1,
    ByIngredientTypeCnt = 2,
    ByHueInterval = 3,
    ByLowSaturationOrValue = 4,
};
static_assert(sizeof(DrinkMakerSatifyCommentTriggerType) == 0x4, "DrinkMakerSatifyCommentTriggerType enum size mismatch");
} // namespace RPG::GameCore
