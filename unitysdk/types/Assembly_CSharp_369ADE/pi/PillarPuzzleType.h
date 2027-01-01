#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::PillarPuzzle {
namespace offsets {
struct PillarPuzzleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PillarPuzzleType : ::System::Int32 {
    AllHit = 0,
    SequenceHit = 1,
    SequenceInteract = 2,
    ReverseNeighbour = 3,
    SequenceInteractDisturb = 4,
};
static_assert(sizeof(PillarPuzzleType) == 0x4, "PillarPuzzleType enum size mismatch");
} // namespace RPG::Client::Prop::PillarPuzzle
