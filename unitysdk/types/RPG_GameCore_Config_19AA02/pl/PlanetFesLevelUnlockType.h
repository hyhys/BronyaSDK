#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLevelUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12604u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesLevelUnlockType : ::System::Int32 {
    None = 0,
    AvatarCard = 1,
    SkillTree = 2,
    GachaCard = 3,
    AvatarEvent = 4,
    Bonus = 5,
};
static_assert(sizeof(PlanetFesLevelUnlockType) == 0x4, "PlanetFesLevelUnlockType enum size mismatch");
} // namespace RPG::GameCore
