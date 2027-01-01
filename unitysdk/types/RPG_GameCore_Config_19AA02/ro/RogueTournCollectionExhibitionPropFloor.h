#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournCollectionExhibitionPropFloor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournCollectionExhibitionPropFloor : ::System::Int32 {
    None = 0,
    FloorB1 = 1,
    Floor1 = 2,
};
static_assert(sizeof(RogueTournCollectionExhibitionPropFloor) == 0x4, "RogueTournCollectionExhibitionPropFloor enum size mismatch");
} // namespace RPG::GameCore
