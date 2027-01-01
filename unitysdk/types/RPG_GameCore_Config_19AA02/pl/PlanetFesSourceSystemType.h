#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesSourceSystemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlanetFesSourceSystemType : ::System::Int32 {
    None = 0,
    Land = 1,
    Avatar = 2,
    Card = 3,
    Fes = 4,
    Gameplay = 5,
    Quest = 6,
    Gacha = 7,
    Unlock = 8,
    SkillTree = 9,
    BusinessDay = 10,
    RegionProgress = 11,
    BusinessEvent = 12,
};
static_assert(sizeof(PlanetFesSourceSystemType) == 0x4, "PlanetFesSourceSystemType enum size mismatch");
} // namespace RPG::GameCore
