#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleCppEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleCppEvent : ::System::Int32 {
    None = 0,
    PlayerEnd = 1,
    GameEnd = 2,
};
static_assert(sizeof(MarbleCppEvent) == 0x4, "MarbleCppEvent enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
