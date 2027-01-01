#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueClientAdventureRoomStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueClientAdventureRoomStatus : ::System::Int32 {
    None = 0,
    Prepare = 1,
    Started = 2,
    Stopped = 3,
    RogurAdventureRoomStatusRewardTaken = 4,
};
static_assert(sizeof(RogueClientAdventureRoomStatus) == 0x4, "RogueClientAdventureRoomStatus enum size mismatch");
} // namespace RPG::GameCore
