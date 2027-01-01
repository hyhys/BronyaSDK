#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct RoadRashBlueFireSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44544u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoadRashBlueFireSource : ::System::Int32 {
    None = 0,
    ReleaseChargeFull = 1,
    ChargeLevel3 = 2,
    UltimateV2 = 4,
    FireProjectileUltimateV2 = 8,
    SlamLv3Visual = 16,
};
static_assert(sizeof(RoadRashBlueFireSource) == 0x4, "RoadRashBlueFireSource enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
