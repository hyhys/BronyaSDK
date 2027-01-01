#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct ChimePuzzleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83660u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimePuzzleMode : ::System::Int32 {
    SpecificCombination = 0,
};
static_assert(sizeof(ChimePuzzleMode) == 0x4, "ChimePuzzleMode enum size mismatch");
} // namespace RPG::Client::Prop::ChimePuzzle
