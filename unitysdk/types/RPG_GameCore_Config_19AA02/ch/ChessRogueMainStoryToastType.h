#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueMainStoryToastType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueMainStoryToastType : ::System::Int32 {
    None = 0,
    Effect = 1,
    Buff = 2,
};
static_assert(sizeof(ChessRogueMainStoryToastType) == 0x4, "ChessRogueMainStoryToastType enum size mismatch");
} // namespace RPG::GameCore
