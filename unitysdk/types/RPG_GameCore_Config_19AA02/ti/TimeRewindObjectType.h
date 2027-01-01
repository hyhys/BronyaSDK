#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindObjectType : ::System::Int32 {
    None = 0,
    Pillar = 1,
    Bridge = 2,
    FoundationBall = 3,
    Carving = 4,
    Chandelier = 5,
    Fan = 6,
};
static_assert(sizeof(TimeRewindObjectType) == 0x4, "TimeRewindObjectType enum size mismatch");
} // namespace RPG::GameCore
