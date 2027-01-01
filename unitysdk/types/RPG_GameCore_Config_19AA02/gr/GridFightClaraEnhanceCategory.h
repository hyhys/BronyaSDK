#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightClaraEnhanceCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14229u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightClaraEnhanceCategory : ::System::Int32 {
    Default = 0,
    Counter = 1,
    Missile = 2,
    Summon = 3,
    Ultra = 4,
};
static_assert(sizeof(GridFightClaraEnhanceCategory) == 0x4, "GridFightClaraEnhanceCategory enum size mismatch");
} // namespace RPG::GameCore
