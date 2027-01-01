#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicStoryCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15403u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicStoryCategory : ::System::Int32 {
    None = 0,
    Begin = 1,
    MagicWar = 2,
    MagicFaction = 3,
    Final = 4,
};
static_assert(sizeof(RogueMagicStoryCategory) == 0x4, "RogueMagicStoryCategory enum size mismatch");
} // namespace RPG::GameCore
