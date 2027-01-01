#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnimCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18981u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimCategory : ::System::Byte {
    None = 0u,
    Hit = 1u,
    Hit_H = 2u,
    Die = 3u,
    Die_Hit = 4u,
    Die_Fly = 5u,
    Die_Limbo = 6u,
    Hit_Fly = 7u,
    Hit_Fly_Recover = 8u,
    Fly_Hit = 9u,
    Revive = 10u,
    StandBy = 11u,
};
static_assert(sizeof(AnimCategory) == 0x1, "AnimCategory enum size mismatch");
} // namespace RPG::GameCore
