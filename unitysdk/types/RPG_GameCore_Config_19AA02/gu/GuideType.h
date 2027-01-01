#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GuideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuideType : ::System::Int32 {
    Unknown = 0,
    FarmCocoon = 1,
    FarmElement = 2,
    Raid = 3,
    FarmCocoon2 = 4,
    FarmCocoon3 = 5,
    FarmRelic = 6,
    Rogue = 7,
    Challenge = 8,
    RogueTourn = 9,
    GrowthTarget = 10,
};
static_assert(sizeof(GuideType) == 0x4, "GuideType enum size mismatch");
} // namespace RPG::GameCore
