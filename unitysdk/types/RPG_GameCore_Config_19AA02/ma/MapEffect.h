#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MapEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13031u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MapEffect : ::System::Int32 {
    Unknown = 0,
    Path = 1,
    Region = 2,
    Cross = 3,
};
static_assert(sizeof(MapEffect) == 0x4, "MapEffect enum size mismatch");
} // namespace RPG::GameCore
