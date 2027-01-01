#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::CakeRaceCore {
namespace offsets {
struct FightStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FightStatus : ::System::Int32 {
    None = 0,
    EffectShow = 1,
    Fight = 2,
    FightEndShowAdjustPos = 3,
};
static_assert(sizeof(FightStatus) == 0x4, "FightStatus enum size mismatch");
} // namespace RPG::Client::LittleGameShare::CakeRaceCore
