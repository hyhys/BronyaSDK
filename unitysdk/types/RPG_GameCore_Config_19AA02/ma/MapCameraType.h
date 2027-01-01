#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapCameraType : ::System::Int32 {
    Base = 0,
    Maze = 1,
    Room = 2,
    LargeSpace = 3,
};
static_assert(sizeof(MapCameraType) == 0x4, "MapCameraType enum size mismatch");
} // namespace RPG::GameCore
