#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EEngineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EEngineState : ::System::Int32 {
    None = 0,
    Default = 1,
    Charge = 2,
    ReleaseCharging = 3,
    SlamCast = 4,
    Slam = 5,
    Ultimate = 6,
    FireProjectileCast = 7,
    Reverse = 8,
};
static_assert(sizeof(EEngineState) == 0x4, "EEngineState enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
