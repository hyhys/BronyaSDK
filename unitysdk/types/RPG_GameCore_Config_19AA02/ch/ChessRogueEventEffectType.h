#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueEventEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueEventEffectType : ::System::Int32 {
    None = 0,
    Move = 1,
};
static_assert(sizeof(ChessRogueEventEffectType) == 0x4, "ChessRogueEventEffectType enum size mismatch");
} // namespace RPG::GameCore
