#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct LevelStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelStateType : ::System::Int32 {
    None = 0,
    Ready = 1,
    CatShow = 2,
    FieldShow = 3,
    Bet = 4,
    BetShow = 5,
    Vote = 6,
    VoteShow = 7,
    FightEffectShow = 8,
    FightStartShow = 9,
    Fight = 10,
    FightEndShow = 11,
    GameEnd = 12,
    Clear = 13,
};
static_assert(sizeof(LevelStateType) == 0x4, "LevelStateType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
