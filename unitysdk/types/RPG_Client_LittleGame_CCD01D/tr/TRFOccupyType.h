#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TRFOccupyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44055u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TRFOccupyType : ::System::Int32 {
    None = 0,
    Center = 1,
    Up = 2,
    Down = 4,
    Left = 8,
    Right = 16,
    Ladder = 32,
    Trigger = 64,
    Terminus = 128,
    TeleportGate = 256,
    Switch = 512,
    Stand = 739,
};
static_assert(sizeof(TRFOccupyType) == 0x4, "TRFOccupyType enum size mismatch");
} // namespace RPG::Client::LittleGame
