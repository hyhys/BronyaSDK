#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MiniMapIconOrientationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12980u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiniMapIconOrientationType : ::System::Int32 {
    Static = 0,
    Transform = 1,
    Head = 2,
};
static_assert(sizeof(MiniMapIconOrientationType) == 0x4, "MiniMapIconOrientationType enum size mismatch");
} // namespace RPG::GameCore
