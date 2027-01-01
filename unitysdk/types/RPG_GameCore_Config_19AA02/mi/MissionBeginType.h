#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionBeginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionBeginType : ::System::Int32 {
    Unknown = 0,
    Auto = 1,
    Manual = 2,
    Client = 3,
    MultiSequence = 4,
    PlayerLevel = 5,
    WorldLevel = 6,
    MultiEvent = 7,
    HeroPathLevel = 9,
    SequenceNextDay = 10,
    CustomValue = 11,
    AnySequence = 12,
    MuseumPhaseRenewPointReach = 13,
    HeliobusPhaseReach = 14,
};
static_assert(sizeof(MissionBeginType) == 0x4, "MissionBeginType enum size mismatch");
} // namespace RPG::GameCore
