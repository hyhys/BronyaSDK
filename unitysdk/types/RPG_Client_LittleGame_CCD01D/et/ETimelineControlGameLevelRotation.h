#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameLevelRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44130u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameLevelRotation : ::System::Int32 {
    Rot0 = 0,
    Rot90 = 1,
    Rot180 = 2,
    Rot270 = 3,
};
static_assert(sizeof(ETimelineControlGameLevelRotation) == 0x4, "ETimelineControlGameLevelRotation enum size mismatch");
} // namespace RPG::Client::LittleGame
