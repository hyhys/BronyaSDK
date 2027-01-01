#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct Direction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78152u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Direction : ::System::Int32 {
    LeftToRight = 0,
    RightToLeft = 1,
};
static_assert(sizeof(Direction) == 0x4, "Direction enum size mismatch");
} // namespace RPG::Client::SequentialPanelContainer
