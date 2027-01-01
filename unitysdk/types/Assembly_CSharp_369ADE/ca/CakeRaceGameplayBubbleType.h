#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceGameplayBubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceGameplayBubbleType : ::System::Int32 {
    None = 0,
    Text = 1,
    SkillText = 2,
    Cat = 3,
    Food = 4,
    Support = 5,
};
static_assert(sizeof(CakeRaceGameplayBubbleType) == 0x4, "CakeRaceGameplayBubbleType enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
