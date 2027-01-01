#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueNousDifficultyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15453u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueNousDifficultyType : ::System::Int32 {
    None = 0,
    AttributeDifficulty = 1,
    AdditionalDifficulty = 2,
};
static_assert(sizeof(RogueNousDifficultyType) == 0x4, "RogueNousDifficultyType enum size mismatch");
} // namespace RPG::GameCore
