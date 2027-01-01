#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct ERoadRashImpactShakeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERoadRashImpactShakeType : ::System::Int32 {
    HitWall = 0,
    HitCarNormal = 1,
    HitCarSlam = 2,
    HitCarUltimate = 3,
    CarLanded = 4,
};
static_assert(sizeof(ERoadRashImpactShakeType) == 0x4, "ERoadRashImpactShakeType enum size mismatch");
} // namespace RPG::Client::RoadRash
