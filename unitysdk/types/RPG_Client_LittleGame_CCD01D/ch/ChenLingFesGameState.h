#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45477u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesGameState : ::System::Int32 {
    Unknown = 0,
    Loading = 1,
    Game = 2,
    Result = 3,
    Finish = 4,
    Destroy = 5,
};
static_assert(sizeof(ChenLingFesGameState) == 0x4, "ChenLingFesGameState enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLingFes
