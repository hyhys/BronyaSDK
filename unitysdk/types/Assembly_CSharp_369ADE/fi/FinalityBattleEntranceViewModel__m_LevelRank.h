#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityFinalityBattle::Entrance {
namespace offsets {
struct FinalityBattleEntranceViewModel__m_LevelRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FinalityBattleEntranceViewModel__m_LevelRank : ::System::Int32 {
    EasyNotPassed = 0,
    HardNotPassed = 1,
    C = 2,
    B = 3,
    A = 4,
    S = 5,
    SS = 6,
};
static_assert(sizeof(FinalityBattleEntranceViewModel__m_LevelRank) == 0x4, "FinalityBattleEntranceViewModel__m_LevelRank enum size mismatch");
} // namespace RPG::Client::ActivityFinalityBattle::Entrance
