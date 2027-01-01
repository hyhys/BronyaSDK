#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashGameHitTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoadRashGameHitTargetType : ::System::Int32 {
    None = 0,
    Car = 1,
    Obstacle = 2,
};
static_assert(sizeof(RoadRashGameHitTargetType) == 0x4, "RoadRashGameHitTargetType enum size mismatch");
} // namespace RPG::Client::B51Racing
