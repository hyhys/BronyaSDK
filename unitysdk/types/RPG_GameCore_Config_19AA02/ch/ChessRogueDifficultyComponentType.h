#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChessRogueDifficultyComponentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChessRogueDifficultyComponentType : ::System::Int32 {
    None = 0,
    Base = 1,
    Additional = 2,
};
static_assert(sizeof(ChessRogueDifficultyComponentType) == 0x4, "ChessRogueDifficultyComponentType enum size mismatch");
} // namespace RPG::GameCore
