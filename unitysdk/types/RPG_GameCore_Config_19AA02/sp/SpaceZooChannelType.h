#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooChannelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10700u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooChannelType : ::System::Int32 {
    None = 0,
    BodyDecal = 1,
    BodyColor = 2,
    HatColor = 3,
    TailDecal = 4,
    HatDecal = 5,
    EyeDecal = 6,
    ChannelMax = 7,
};
static_assert(sizeof(SpaceZooChannelType) == 0x4, "SpaceZooChannelType enum size mismatch");
} // namespace RPG::GameCore
