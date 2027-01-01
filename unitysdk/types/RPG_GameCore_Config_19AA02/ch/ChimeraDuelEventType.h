#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelEventType : ::System::Int32 {
    None = 0,
    BeforeDeath = 1,
    AfterInjured = 2,
    OnTurnBegin = 3,
    OnSummoned = 4,
    OnGameStart = 5,
    OnKillEnemy = 6,
    AfterSwapPosition = 7,
    AfterAction = 8,
    OnSummonTokenChange = 9,
    AfterAppendAction = 10,
    AfterCastAdditionalSkill = 11,
    AfterTeamEliminated = 12,
    AfterAttributeChange = 13,
    AfterCirticalHit = 14,
};
static_assert(sizeof(ChimeraDuelEventType) == 0x4, "ChimeraDuelEventType enum size mismatch");
} // namespace RPG::GameCore
