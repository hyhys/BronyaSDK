#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameLevelFloorY_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameLevelFloorY : ::System::Int32 {
    Top = 0,
    Bottom = 1,
};
static_assert(sizeof(ETimelineControlGameLevelFloorY) == 0x4, "ETimelineControlGameLevelFloorY enum size mismatch");
} // namespace RPG::Client::LittleGame
