#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleRecordDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66892u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleRecordDisplayType : ::System::Int32 {
    None = 0,
    ChallengeMemory = 1,
    ChallengeStory = 2,
    ChallengeBoss = 3,
    ChallengePeak = 4,
    TournRogue = 5,
    ChessRogue = 6,
    ChessNousRogue = 7,
    MagicRogue = 8,
    GridFight = 9,
};
static_assert(sizeof(BattleRecordDisplayType) == 0x4, "BattleRecordDisplayType enum size mismatch");
} // namespace RPG::Client
