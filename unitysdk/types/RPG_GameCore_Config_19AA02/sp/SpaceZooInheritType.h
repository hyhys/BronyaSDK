#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooInheritType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpaceZooInheritType : ::System::Int32 {
    Normal = 1,
    Random = 2,
    No = 3,
};
static_assert(sizeof(SpaceZooInheritType) == 0x4, "SpaceZooInheritType enum size mismatch");
} // namespace RPG::GameCore
