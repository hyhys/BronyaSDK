#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GamePhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GamePhaseType : ::System::Int32 {
    Unknown = 0,
    ClientStartup = 1,
    DevClientStartup = 2,
    GameDev = 3,
    VersionUpdate = 4,
    EnterGame = 5,
    InitGame = 6,
    SelectServer = 7,
    SDKLogin = 8,
    LoginWait = 9,
    FullPackageDownload = 10,
    PreDownload = 11,
    VersionUpdateCheck = 12,
    Adventure = 13,
    BattleLineup = 14,
    BattleLineupV2 = 15,
    GridFightDev = 16,
    QABattleLineup = 17,
    Battle = 18,
    BattleNew = 19,
    Replay = 20,
    DevLevel = 21,
    RenderTest = 22,
    StoryTest = 23,
    AdventureMapTest = 24,
    AssetMemStatisticsTest = 25,
    Empty = 26,
};
static_assert(sizeof(GamePhaseType) == 0x4, "GamePhaseType enum size mismatch");
} // namespace RPG::Client
