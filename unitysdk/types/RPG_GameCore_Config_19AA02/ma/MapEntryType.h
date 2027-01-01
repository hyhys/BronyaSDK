#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapEntryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapEntryType : ::System::Int32 {
    Unknown = 0,
    Town = 1,
    Mission = 2,
    Explore = 3,
};
static_assert(sizeof(MapEntryType) == 0x4, "MapEntryType enum size mismatch");
} // namespace RPG::GameCore
