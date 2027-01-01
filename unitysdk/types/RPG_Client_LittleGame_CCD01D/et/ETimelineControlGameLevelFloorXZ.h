#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameLevelFloorXZ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44131u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameLevelFloorXZ : ::System::Int32 {
    Center = 0,
    Forward = 1,
    Right = 2,
    Back = 3,
    Left = 4,
};
static_assert(sizeof(ETimelineControlGameLevelFloorXZ) == 0x4, "ETimelineControlGameLevelFloorXZ enum size mismatch");
} // namespace RPG::Client::LittleGame
