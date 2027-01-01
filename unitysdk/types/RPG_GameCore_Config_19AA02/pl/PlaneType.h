#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PlaneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10877u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlaneType : ::System::Int32 {
    Unknown = 0,
    Town = 1,
    Maze = 2,
    Train = 3,
    Challenge = 4,
    Rogue = 5,
    Raid = 6,
    AetherDivide = 7,
    TrialActivity = 8,
};
static_assert(sizeof(PlaneType) == 0x4, "PlaneType enum size mismatch");
} // namespace RPG::GameCore
