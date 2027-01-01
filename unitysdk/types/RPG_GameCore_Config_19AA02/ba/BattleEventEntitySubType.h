#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEventEntitySubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEventEntitySubType : ::System::Int32 {
    Unknown = 0,
    TurnCountDownEvent = 1,
    ChallengerEvent = 2,
    AssistEvent = 3,
    EnterStage = 4,
    TurnPrompt = 5,
    AbyssTurnCountDownEvent = 6,
    TurnCountDownWarningEvent = 7,
    EvolveBuildCoundDownWarningEvent = 8,
    RogueMagicCoundDownWarningEvent = 9,
    Item = 10,
    ChangeAvatar = 11,
    DummyCharacter = 12,
    RogueTournTitanDayNightEvent = 13,
    SelectAvatar = 14,
    BattleVersusBarWarningEvent = 15,
    Prayer = 16,
    ElationGiftBoxEvent = 17,
    Elation = 18,
    GridFightCountDownWarningEvent = 19,
    GridFightTraitAssistEvent = 20,
    BEServant = 21,
    RogueTournCountDownWarningEvent = 22,
};
static_assert(sizeof(BattleEventEntitySubType) == 0x4, "BattleEventEntitySubType enum size mismatch");
} // namespace RPG::GameCore
