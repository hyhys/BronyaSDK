#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MazeSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14564u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MazeSubType : ::System::Int32 {
    Unknown = 0,
    Mainline = 1,
    Raid = 2,
    Material = 3,
    Rogue = 4,
    Tower = 5,
};
static_assert(sizeof(MazeSubType) == 0x4, "MazeSubType enum size mismatch");
} // namespace RPG::GameCore
