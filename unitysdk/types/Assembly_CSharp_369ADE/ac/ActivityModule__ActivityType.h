#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityModule__ActivityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64272u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityModule__ActivityType : ::System::Int32 {
    None = 0,
    DailyWeeklyQuestActivity = 1,
    SevenDayRewardActivity = 2,
    SingleTimeRewardActivity = 39,
    AnniversarySevenDayRewardActivity = 42,
    SingleQuestActivity = 3,
    QuestChallengeActivity = 4,
    NoviceQuestActivity = 5,
    RoleTrialActivity = 6,
    PunkLordActivity = 7,
    NewbieTicketActivity = 8,
    FightActivity = 9,
    SilverWolfActivity = 10,
    RogueGuideActivity = 11,
    BoxingClubActivity = 12,
    FindTrotterActivity = 13,
    MuseumActivity = 16,
    GuessTheSilhouetteActivity = 17,
    MultipleDropActivity = 18,
    PlayerReturnActivity = 19,
    AbyssYuKongActivity = 29,
    ChallengeStoryLynxActivity = 52,
    RogueChallengeActivity = 21,
    CompanionMissionActivity = 23,
    TreasureDungeonActivity = 24,
    TrailblazeMissionBannerActivity = 25,
    FantasticStoryActivity = 28,
    AbyssActivity = 26,
    ChallengeStoryActivity = 53,
    ChallengeCollection = 54,
    AetherDivideActivity = 27,
    ExpeditionActivity = 20,
    HighLevelCompanionMissionActivity = 40,
    BoxingClubResonanceActivity = 41,
    AlleyActivity = 22,
    HeliobusActivity = 30,
    ChessRogueActivity = 31,
    RogueEndlessActivity = 32,
    StrongChallengeActivity = 33,
    SpaceZooActivity = 51,
    MonopolyActivity = 47,
    RogueNousActivity = 34,
    MaterialSubmission = 35,
    RaidCollection = 36,
    QuestTimeLimit = 37,
    PlayerReturnInviteActivity = 38,
    DrinkMakerActivity = 43,
    SingleTimeRewardExActivity = 44,
    StarFightActivity = 232,
    ActivityTelevision = 200,
    FeverTime = 210,
    EvolveBuild = 220,
    ClockParkActivity = 221,
    RogueTournActivity = 233,
    MatchThree = 231,
    HarmonyHeroActivity = 235,
    ChallengeBossActivity = 234,
    SwordTraining = 240,
    TrackPhotoActivity = 241,
    SummonActivity = 242,
    FightFest = 251,
    RogueMagicActivity = 260,
    MusicRhythmActivity = 261,
    TrainPartyActivity = 271,
    GiftsRoleActivity = 272,
    PhotoExhibitionActivity = 273,
};
static_assert(sizeof(ActivityModule__ActivityType) == 0x4, "ActivityModule__ActivityType enum size mismatch");
} // namespace RPG::Client
