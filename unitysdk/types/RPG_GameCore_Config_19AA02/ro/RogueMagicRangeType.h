#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicRangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10924u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicRangeType : ::System::Int32 {
    None = 0,
    Eject = 1,
    Concentrate = 2,
    AOE = 3,
    Spread = 4,
};
static_assert(sizeof(RogueMagicRangeType) == 0x4, "RogueMagicRangeType enum size mismatch");
} // namespace RPG::GameCore
