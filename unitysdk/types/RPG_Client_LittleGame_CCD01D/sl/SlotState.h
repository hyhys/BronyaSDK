#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct SlotState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SlotState : ::System::Int32 {
    Free = 0,
    Reserved = 1,
    Occupied = 2,
};
static_assert(sizeof(SlotState) == 0x4, "SlotState enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
