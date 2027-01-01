#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PuzzleViewEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleViewEvent : ::System::Int32 {
    FinishSound = 1,
};
static_assert(sizeof(PuzzleViewEvent) == 0x4, "PuzzleViewEvent enum size mismatch");
} // namespace RPG::GameCore
