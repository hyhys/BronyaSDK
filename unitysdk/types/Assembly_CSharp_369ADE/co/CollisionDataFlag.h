#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CollisionDataFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CollisionDataFlag : ::System::Int32 {
    Dirty = 1,
    Removed = 2,
    Trigger = 4,
    Avoidance = 8,
};
static_assert(sizeof(CollisionDataFlag) == 0x4, "CollisionDataFlag enum size mismatch");
} // namespace RPG::GameCore
