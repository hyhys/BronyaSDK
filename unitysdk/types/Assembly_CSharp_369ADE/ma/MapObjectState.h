#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MapObjectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63398u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapObjectState : ::System::Int32 {
    Unknown = 0,
    Loading = 1,
    Loaded = 2,
    ToBeRemoved = 3,
    FadeOut = 4,
    Disposed = 5,
};
static_assert(sizeof(MapObjectState) == 0x4, "MapObjectState enum size mismatch");
} // namespace RPG::Client
