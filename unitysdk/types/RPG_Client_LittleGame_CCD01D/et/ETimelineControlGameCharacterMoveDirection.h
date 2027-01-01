#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct ETimelineControlGameCharacterMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETimelineControlGameCharacterMoveDirection : ::System::Int32 {
    Forward = 0,
    Right = 1,
    Back = 2,
    Left = 3,
};
static_assert(sizeof(ETimelineControlGameCharacterMoveDirection) == 0x4, "ETimelineControlGameCharacterMoveDirection enum size mismatch");
} // namespace RPG::Client::LittleGame
