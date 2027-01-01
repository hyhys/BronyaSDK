#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueDecayEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15283u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueDecayEffectType : ::System::Int32 {
    AddMazeBuff = 0,
    AddMazeBuffList = 1,
    RemoveMazeBuffList = 2,
};
static_assert(sizeof(ChessRogueDecayEffectType) == 0x4, "ChessRogueDecayEffectType enum size mismatch");
} // namespace RPG::GameCore
