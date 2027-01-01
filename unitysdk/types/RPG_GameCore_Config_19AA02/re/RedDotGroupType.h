#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RedDotGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RedDotGroupType : ::System::Int32 {
    Unknown = 0,
    BookHasRead = 1,
    SeenGachaPoolID = 2,
    SeenBuffScheduleChallengeGroupIDs = 3,
    LastRogueSeasonIDs = 4,
    AetherDivideGym = 5,
    PlayerReturn = 6,
    HeliobusSeenPostPhase = 7,
    ActivityPanelNew = 8,
    ActivityPanelSeen = 9,
    ResidentActivityPanelNew = 10,
    ResidentActivityPanelSeen = 11,
    LastAbyssActivityRedDotTimeStamp = 801,
    SeenRogueDiceUnlockAnim = 12,
    HeliobusSeenSkills = 13,
    ActivityPlayerReturnNew = 14,
    ChessRogueSeenDimensionTalentIDs = 100,
    ChessRogueSeenCabinetIDs = 101,
    ChessRogueSeenMainStoryIDs = 102,
    ChessRogueSeenSubStoryIDs = 103,
};
static_assert(sizeof(RedDotGroupType) == 0x4, "RedDotGroupType enum size mismatch");
} // namespace RPG::GameCore
