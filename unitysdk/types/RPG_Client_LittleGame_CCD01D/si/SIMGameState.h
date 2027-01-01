#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ElfRestaurant {
namespace offsets {
struct SIMGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SIMGameState : ::System::Int32 {
    Unknown = 0,
    Building = 1,
    Loading = 2,
    Game = 3,
    Result = 4,
    Finish = 5,
    Destroy = 6,
};
static_assert(sizeof(SIMGameState) == 0x4, "SIMGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::ElfRestaurant
