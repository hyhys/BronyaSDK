#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct LidAnimEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LidAnimEvent : ::System::Int32 {
    Opened = 0,
    Closed = 1,
};
static_assert(sizeof(LidAnimEvent) == 0x4, "LidAnimEvent enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
