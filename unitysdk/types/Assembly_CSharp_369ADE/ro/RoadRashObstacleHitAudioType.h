#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct RoadRashObstacleHitAudioType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87133u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoadRashObstacleHitAudioType : ::System::Int32 {
    None = 0,
    Suleda = 1,
    AdvertBoard = 2,
};
static_assert(sizeof(RoadRashObstacleHitAudioType) == 0x4, "RoadRashObstacleHitAudioType enum size mismatch");
} // namespace RPG::Client::B51Racing
