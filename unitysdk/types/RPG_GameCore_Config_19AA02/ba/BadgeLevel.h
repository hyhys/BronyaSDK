#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BadgeLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BadgeLevel : ::System::Int32 {
    None = 0,
    Gold = 1,
    Silver = 2,
    Bronze = 3,
    Ultra = 4,
};
static_assert(sizeof(BadgeLevel) == 0x4, "BadgeLevel enum size mismatch");
} // namespace RPG::GameCore
