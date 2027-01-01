#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertGamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertGamePhase : ::System::Int32 {
    Idle = 0,
    Toast = 1,
    FriendVisit = 2,
    Running = 3,
    ServeDevice = 4,
    Closing = 5,
    Settling = 6,
};
static_assert(sizeof(ComicDessertGamePhase) == 0x4, "ComicDessertGamePhase enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
