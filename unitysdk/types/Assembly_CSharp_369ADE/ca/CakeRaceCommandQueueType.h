#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCommandQueueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82481u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceCommandQueueType : ::System::Int32 {
    Default = 0,
    BetCatShow = 1,
};
static_assert(sizeof(CakeRaceCommandQueueType) == 0x4, "CakeRaceCommandQueueType enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
