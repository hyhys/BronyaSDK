#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapSectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17961u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelMinimapSectionType : ::System::Int32 {
    Normal = 0,
    RoadItem = 1,
};
static_assert(sizeof(LevelMinimapSectionType) == 0x4, "LevelMinimapSectionType enum size mismatch");
} // namespace RPG::GameCore
