#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WorldType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WorldType : ::System::Int32 {
    W0 = 0,
    W1 = 1,
    W2 = 2,
    W3 = 3,
    W4 = 4,
    W5 = 5,
    W6 = 6,
    W7 = 7,
    W8 = 8,
    W9 = 9,
};
static_assert(sizeof(WorldType) == 0x4, "WorldType enum size mismatch");
} // namespace RPG::GameCore
