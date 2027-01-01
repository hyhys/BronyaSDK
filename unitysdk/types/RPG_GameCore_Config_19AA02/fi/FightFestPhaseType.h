#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FightFestPhaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FightFestPhaseType : ::System::Int32 {
    None = 0,
    MainRace = 1,
    ScoreRace = 2,
    Rest = 3,
    KnockedOut = 4,
    Finished = 5,
};
static_assert(sizeof(FightFestPhaseType) == 0x4, "FightFestPhaseType enum size mismatch");
} // namespace RPG::GameCore
