#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ScoreRaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScoreRaceType : ::System::Int32 {
    Unkown = 0,
    Score = 1,
    Special = 2,
};
static_assert(sizeof(ScoreRaceType) == 0x4, "ScoreRaceType enum size mismatch");
} // namespace RPG::GameCore
