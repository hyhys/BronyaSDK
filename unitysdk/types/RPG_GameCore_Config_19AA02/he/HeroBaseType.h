#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeroBaseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeroBaseType : ::System::Int32 {
    BoyWarrior = 8001,
    GirlWarrior = 8002,
    BoyKnight = 8003,
    GirlKnight = 8004,
};
static_assert(sizeof(HeroBaseType) == 0x4, "HeroBaseType enum size mismatch");
} // namespace RPG::GameCore
