#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleEvent : ::System::Int32 {
    Finish = 1,
    Reset = 2,
    Quit = 3,
    Fail = 4,
};
static_assert(sizeof(PuzzleEvent) == 0x4, "PuzzleEvent enum size mismatch");
} // namespace RPG::GameCore
