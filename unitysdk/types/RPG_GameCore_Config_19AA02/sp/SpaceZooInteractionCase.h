#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooInteractionCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12815u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooInteractionCase : ::System::Int32 {
    None = 0,
    Unfilled = 1,
    SameChannel = 2,
    SameFeature = 3,
    Special = 4,
};
static_assert(sizeof(SpaceZooInteractionCase) == 0x4, "SpaceZooInteractionCase enum size mismatch");
} // namespace RPG::GameCore
