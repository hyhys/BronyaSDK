#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StarFightSeason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StarFightSeason : ::System::Int32 {
    Season230 = 1,
    Season320 = 2,
};
static_assert(sizeof(StarFightSeason) == 0x4, "StarFightSeason enum size mismatch");
} // namespace RPG::GameCore
