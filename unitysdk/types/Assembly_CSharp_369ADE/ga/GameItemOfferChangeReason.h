#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct GameItemOfferChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82057u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameItemOfferChangeReason : ::System::Int32 {
    Normal = 0,
    Redraw = 1,
};
static_assert(sizeof(GameItemOfferChangeReason) == 0x4, "GameItemOfferChangeReason enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLingFes
