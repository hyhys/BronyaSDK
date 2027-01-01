#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassPuzzleBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WormCompassPuzzleBlockType : ::System::Int32 {
    Empty = 0,
    Block = 1,
    TreasureBox = 2,
};
static_assert(sizeof(WormCompassPuzzleBlockType) == 0x4, "WormCompassPuzzleBlockType enum size mismatch");
} // namespace RPG::Client::Prop
