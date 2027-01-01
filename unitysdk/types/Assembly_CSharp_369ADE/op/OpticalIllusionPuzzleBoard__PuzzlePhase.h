#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleBoard__PuzzlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83343u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpticalIllusionPuzzleBoard__PuzzlePhase : ::System::Int32 {
    FreeOP = 0,
    PathEffect = 1,
    NPCMove = 2,
    FinishDelay = 3,
    Finish = 4,
    Reset = 5,
    Performance = 6,
};
static_assert(sizeof(OpticalIllusionPuzzleBoard__PuzzlePhase) == 0x4, "OpticalIllusionPuzzleBoard__PuzzlePhase enum size mismatch");
} // namespace RPG::Client::Prop
