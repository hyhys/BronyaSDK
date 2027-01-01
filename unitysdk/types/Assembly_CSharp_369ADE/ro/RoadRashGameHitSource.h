#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashGameHitSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87131u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoadRashGameHitSource : ::System::Int32 {
    None = 0,
    Projectile = 1,
    Slam = 2,
    Ultimate = 3,
};
static_assert(sizeof(RoadRashGameHitSource) == 0x4, "RoadRashGameHitSource enum size mismatch");
} // namespace RPG::Client::B51Racing
