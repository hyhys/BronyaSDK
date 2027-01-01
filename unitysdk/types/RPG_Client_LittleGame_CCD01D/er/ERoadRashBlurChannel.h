#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct ERoadRashBlurChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44533u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ERoadRashBlurChannel : ::System::Int32 {
    Default = 0,
    OtherAccel = 1,
    ReleaseCharge = 2,
    Slam = 3,
    Ultimate = 4,
    SlamImpact = 5,
    UltimateBlueFire = 6,
    Count = 7,
};
static_assert(sizeof(ERoadRashBlurChannel) == 0x4, "ERoadRashBlurChannel enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
