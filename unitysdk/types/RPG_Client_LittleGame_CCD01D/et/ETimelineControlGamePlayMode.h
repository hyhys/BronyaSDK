#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGamePlayMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGamePlayMode : ::System::Int32 {
    Default = 0,
    Simulate = 1,
    Performance = 2,
};
static_assert(sizeof(ETimelineControlGamePlayMode) == 0x4, "ETimelineControlGamePlayMode enum size mismatch");
} // namespace RPG::Client::LittleGame
