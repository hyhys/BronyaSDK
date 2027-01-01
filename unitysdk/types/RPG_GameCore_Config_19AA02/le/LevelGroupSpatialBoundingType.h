#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupSpatialBoundingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGroupSpatialBoundingType : ::System::Int32 {
    Simple = 0,
    Entity = 1,
    Custom = 2,
};
static_assert(sizeof(LevelGroupSpatialBoundingType) == 0x4, "LevelGroupSpatialBoundingType enum size mismatch");
} // namespace RPG::GameCore
