#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard__GameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeBoard__GameState : ::System::Int32 {
    Idle = 0,
    SelectionStarted = 1,
    PropUse = 2,
    PropSelectionStarted = 3,
};
static_assert(sizeof(MatchThreeBoard__GameState) == 0x4, "MatchThreeBoard__GameState enum size mismatch");
} // namespace RPG::Client
