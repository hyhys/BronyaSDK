#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivitySubModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivitySubModeType : ::System::Int32 {
    Unknown = 0,
    EvolveBuild = 1,
    SwordTraining = 2,
    FightFest = 3,
    Fate = 4,
    FateRin = 5,
    Elation = 6,
    LocalLegend = 7,
    Expedition = 8,
    FinalityActivity = 9,
    RealityShowActivity = 10,
    GridFight = 11,
    RogueMagic = 12,
    RogueTourn = 13,
    Challenge = 14,
};
static_assert(sizeof(ActivitySubModeType) == 0x4, "ActivitySubModeType enum size mismatch");
} // namespace RPG::GameCore
