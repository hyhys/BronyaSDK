#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerBanModEntranceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13589u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerBanModEntranceType : ::System::Int32 {
    None = 0,
    BanFormulaMode = 1,
    BanTagMode = 2,
};
static_assert(sizeof(DrinkMakerBanModEntranceType) == 0x4, "DrinkMakerBanModEntranceType enum size mismatch");
} // namespace RPG::GameCore
