#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueAdventureGameplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueAdventureGameplayType : ::System::Int32 {
    None = 0,
    RogueDestroyProp = 1,
    RogueCaptureMonster = 2,
    RogueTurntable = 3,
    RogueEscapeLaser = 4,
    RogueWolfGun = 5,
    RogueCandyCrash = 6,
};
static_assert(sizeof(RogueAdventureGameplayType) == 0x4, "RogueAdventureGameplayType enum size mismatch");
} // namespace RPG::GameCore
